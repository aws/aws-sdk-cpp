/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/auth/ProfileCredentialsProvider.h>
#include <aws/core/auth/SSOCredentialsProvider.h>
#include <aws/core/client/SpecifiedRetryableErrorsRetryStrategy.h>
#include <aws/core/config/AWSProfileConfigLoader.h>
#include <aws/core/internal/AWSHttpResourceClient.h>
#include <aws/core/internal/CredentialsCachingProvider.h>
#include <aws/core/platform/Environment.h>
#include <aws/core/platform/FileSystem.h>
#include <aws/core/utils/FileSystemUtils.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/logging/LogMacros.h>

using namespace Aws::Utils;
using namespace Aws::Utils::Logging;
using namespace Aws::Auth;
using namespace Aws::Internal;
using namespace Aws::FileSystem;
using namespace Aws::Client;
using Aws::Utils::Threading::ReaderLockGuard;


static const char SSO_CREDENTIALS_PROVIDER_LOG_TAG[] = "SSOCredentialsProvider";

Aws::Internal::CredentialRetrieveOutcome SSOCredentialsProvider::RetrieveForCache() {
  m_credentials = AWSCredentials();
  m_lastFailure = Aws::Internal::CredentialRetrieveError();
  m_hasFailure = false;
  Reload();
  if (!m_credentials.IsEmpty()) {
    return m_credentials;
  }
  // Reload failed: report the classified error (missing/expired token, portal rejection) so the caching
  // layer can surface it, instead of collapsing every failure into empty credentials.
  if (m_hasFailure) {
    return m_lastFailure;
  }
  return m_credentials;
}

SSOCredentialsProvider::SSOCredentialsProvider() : SSOCredentialsProvider(GetConfigProfileName(), nullptr)
{
}

SSOCredentialsProvider::SSOCredentialsProvider(const Aws::String& profile) : SSOCredentialsProvider(profile, nullptr)
{
}

SSOCredentialsProvider::SSOCredentialsProvider(const Aws::String& profile, std::shared_ptr<const Aws::Client::ClientConfiguration> config)
    : m_profileToUse(profile),
      m_bearerTokenProvider(profile),
      m_config(std::move(config)),
      m_cachingProvider(Aws::MakeShared<Aws::Internal::CredentialsCachingProvider>(SSO_CREDENTIALS_PROVIDER_LOG_TAG,
                                                                                   [this]() { return RetrieveForCache(); })) {
  AWS_LOGSTREAM_INFO(SSO_CREDENTIALS_PROVIDER_LOG_TAG, "Setting sso credentials provider to read config from " << m_profileToUse);
  if (!m_config) {
    auto defaultConfig = Aws::MakeShared<Client::ClientConfiguration>(SSO_CREDENTIALS_PROVIDER_LOG_TAG);
    defaultConfig->scheme = Aws::Http::Scheme::HTTPS;
    // We cannot set region to m_ssoRegion because it is not yet known at this point. But it's not obtained from the client config either
    // way.
    Aws::Vector<Aws::String> retryableErrors{"TooManyRequestsException"};
    defaultConfig->retryStrategy = Aws::MakeShared<SpecifiedRetryableErrorsRetryStrategy>(SSO_CREDENTIALS_PROVIDER_LOG_TAG,
                                                                                          std::move(retryableErrors), 3 /*maxRetries*/);
    m_config = std::move(defaultConfig);
  }
}

AWSCredentials SSOCredentialsProvider::GetAWSCredentials() { return m_cachingProvider->GetAWSCredentials(); }

void SSOCredentialsProvider::Invalidate(const Aws::String& accessKeyId) { m_cachingProvider->Invalidate(accessKeyId); }

void SSOCredentialsProvider::Reload()
{
  // SetFailure records a classified refresh failure for RetrieveForCache to report.
  auto SetFailure = [this](const char* code, const char* message, Aws::Internal::RefreshErrorKind kind) {
    m_lastFailure.error = Aws::Client::AWSError<Aws::Client::CoreErrors>(Aws::Client::CoreErrors::UNKNOWN, code, message,
                                                                         kind != Aws::Internal::RefreshErrorKind::NonRecoverable);
    m_lastFailure.kind = kind;
    m_hasFailure = true;
  };
  auto profile = Aws::Config::GetCachedConfigProfile(m_profileToUse);
  const bool tokenBacked = profile.IsSsoSessionSet();
  const auto accessToken = [&]() -> Aws::String {
    // If we have an SSO Session set, use the refreshed token.
    if (profile.IsSsoSessionSet()) {
      m_ssoRegion = profile.GetSsoSession().GetSsoRegion();
      auto token = m_bearerTokenProvider.GetAWSBearerToken();
      m_expiresAt = token.GetExpiration();
      return token.GetToken();
    }
    Aws::String hashedStartUrl = Aws::Utils::HashingUtils::HexEncode(Aws::Utils::HashingUtils::CalculateSHA1(profile.GetSsoStartUrl()));
    auto profileDirectory = ProfileCredentialsProvider::GetProfileDirectory();
    Aws::StringStream ssToken;
    ssToken << profileDirectory;
    ssToken << PATH_DELIM << "sso" << PATH_DELIM << "cache" << PATH_DELIM << hashedStartUrl << ".json";
    auto ssoTokenPath = ssToken.str();
    AWS_LOGSTREAM_DEBUG(SSO_CREDENTIALS_PROVIDER_LOG_TAG, "Loading token from: " << ssoTokenPath)
    m_ssoRegion = profile.GetSsoRegion();
    return LoadAccessTokenFile(ssoTokenPath);
  }();
  if (accessToken.empty()) {
    AWS_LOGSTREAM_TRACE(SSO_CREDENTIALS_PROVIDER_LOG_TAG, "Access token for SSO not available");
    if (tokenBacked) {
      // The token-backed source could not produce a usable token (it could not be refreshed). This is
      // recoverable while cached role credentials are still valid, and non-recoverable once none remain.
      SetFailure("SSOTokenRefreshFailed", "the SSO token could not be refreshed; run `aws sso login`",
                 Aws::Internal::RefreshErrorKind::RecoverableWhileValid);
    } else {
      // A missing or malformed cached token file is non-recoverable: the customer must re-authenticate.
      SetFailure("SSOTokenInvalid", "the cached SSO token is missing or malformed; run `aws sso login`",
                 Aws::Internal::RefreshErrorKind::NonRecoverable);
    }
    return;
  }
    if (m_expiresAt < Aws::Utils::DateTime::Now()) {
        AWS_LOGSTREAM_ERROR(SSO_CREDENTIALS_PROVIDER_LOG_TAG, "Cached Token expired at " << m_expiresAt.ToGmtString(DateFormat::ISO_8601));
        // An expired token that could not be refreshed: recoverable while cached role credentials are still
        // valid, non-recoverable once they have expired too.
        SetFailure("SSOTokenExpired", "the cached SSO token has expired; run `aws sso login`",
                   Aws::Internal::RefreshErrorKind::RecoverableWhileValid);
        return;
    }
    SSOCredentialsClient::SSOGetRoleCredentialsRequest request;
    request.m_ssoAccountId = profile.GetSsoAccountId();
    request.m_ssoRoleName = profile.GetSsoRoleName();
    request.m_accessToken = accessToken;

    m_client = Aws::MakeUnique<Aws::Internal::SSOCredentialsClient>(SSO_CREDENTIALS_PROVIDER_LOG_TAG, *m_config, Aws::Http::Scheme::HTTPS, m_ssoRegion);

    AWS_LOGSTREAM_TRACE(SSO_CREDENTIALS_PROVIDER_LOG_TAG, "Requesting credentials with AWS_ACCESS_KEY: " << m_ssoAccountId);
    auto result = m_client->GetSSOCredentials(request);

    if (!result.error.GetExceptionName().empty()) {
      // The portal rejected the request. An UnauthorizedException means the token was rejected and is
      // non-recoverable; other portal failures are transient and recoverable.
      const auto kind = result.error.GetExceptionName() == "UnauthorizedException" ? Aws::Internal::RefreshErrorKind::NonRecoverable
                                                                                   : Aws::Internal::RefreshErrorKind::Recoverable;
      m_lastFailure.error = result.error;
      m_lastFailure.kind = kind;
      m_hasFailure = true;
      return;
    }

    AWS_LOGSTREAM_TRACE(SSO_CREDENTIALS_PROVIDER_LOG_TAG, "Successfully retrieved credentials with AWS_ACCESS_KEY: " << result.creds.GetAWSAccessKeyId());

    m_credentials = result.creds;
    if (!m_credentials.IsEmpty()) {
        if (!profile.IsSsoSessionSet()) {
          m_credentials.AddUserAgentFeature(Aws::Client::UserAgentFeature::CREDENTIALS_SSO_LEGACY);
        } else {
          m_credentials.AddUserAgentFeature(Aws::Client::UserAgentFeature::CREDENTIALS_SSO);
        }
    }
}

Aws::String SSOCredentialsProvider::LoadAccessTokenFile(const Aws::String& ssoAccessTokenPath)
{
    AWS_LOGSTREAM_DEBUG(SSO_CREDENTIALS_PROVIDER_LOG_TAG, "Preparing to load token from: " << ssoAccessTokenPath);

    Aws::IFStream inputFile(ssoAccessTokenPath.c_str());
    if(inputFile)
    {
        AWS_LOGSTREAM_DEBUG(SSO_CREDENTIALS_PROVIDER_LOG_TAG, "Reading content from token file: " << ssoAccessTokenPath);

        Json::JsonValue tokenDoc(inputFile);
        if (!tokenDoc.WasParseSuccessful())
        {
            AWS_LOGSTREAM_ERROR(SSO_CREDENTIALS_PROVIDER_LOG_TAG, "Failed to parse token file: " << ssoAccessTokenPath);
            return "";
        }
        Utils::Json::JsonView tokenView(tokenDoc);
        Aws::String tmpAccessToken, expirationStr;
        tmpAccessToken = tokenView.GetString("accessToken");
        expirationStr = tokenView.GetString("expiresAt");
        DateTime expiration(expirationStr, DateFormat::ISO_8601);

        AWS_LOGSTREAM_TRACE(SSO_CREDENTIALS_PROVIDER_LOG_TAG, "Token cache file contains accessToken [" << tmpAccessToken << "], expiration [" << expirationStr << "]");

        if (tmpAccessToken.empty() || !expiration.WasParseSuccessful()) {
            AWS_LOG_ERROR(SSO_CREDENTIALS_PROVIDER_LOG_TAG, R"(The SSO session associated with this profile has expired or is otherwise invalid. To refresh this SSO session run aws sso login with the corresponding profile.)");
            AWS_LOGSTREAM_TRACE(SSO_CREDENTIALS_PROVIDER_LOG_TAG, "Token cache file failed because "
                                 << (tmpAccessToken.empty()?"AccessToken was empty ":"")
                                 << (!expiration.WasParseSuccessful()? "failed to parse expiration":""));
            return "";
        }
        m_expiresAt = expiration;
        return  tmpAccessToken;
    }
    else
    {
        AWS_LOGSTREAM_INFO(SSO_CREDENTIALS_PROVIDER_LOG_TAG,"Unable to open token file on path: " << ssoAccessTokenPath);
        return "";
    }
}