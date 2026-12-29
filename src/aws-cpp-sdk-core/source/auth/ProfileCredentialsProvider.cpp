/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/Globals.h>
#include <aws/core/auth/AWSCredentials.h>
#include <aws/core/auth/AWSCredentialsProvider.h>
#include <aws/core/auth/CrtCredentialsProvider.h>
#include <aws/core/auth/ProfileCredentialsProvider.h>
#include <aws/core/client/UserAgent.h>
#include <aws/core/config/ConfigAndCredentialsCacheManager.h>
#include <aws/core/internal/CredentialsCachingProvider.h>
#include <aws/core/internal/CrtRetryStrategy.h>
#include <aws/core/internal/ProfileCredentialProcess.h>
#include <aws/core/platform/Environment.h>
#include <aws/core/platform/FileSystem.h>
#include <aws/core/utils/logging/LogMacros.h>
#include <aws/core/utils/memory/stl/AWSSet.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/auth/Credentials.h>
#include <aws/crt/http/HttpConnection.h>

#include <chrono>
#include <utility>

using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::FileSystem;
using namespace Aws::Crt::Auth;

namespace {
const char PROFILE_AWS_CREDENTIALS_FILE[] = "AWS_SHARED_CREDENTIALS_FILE";
const char PROFILE_DEFAULT_CREDENTIALS_FILE[] = "credentials";
const char PROFILE_PROFILE_DIRECTORY[] = ".aws";
const char PROFILE_PROVIDER_LOG_TAG[] = "ProfileCredentialsProvider";
const long PROVIDER_FUTURES_TIMEOUT_MS = 60000;

std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider> GetProfileCrtProvider(
    const Aws::Client::ClientConfiguration::CredentialProviderConfiguration& credentialsConfig) {
  CredentialsProviderProfileConfig config{};
  config.ProfileNameOverride = Aws::Crt::ByteCursorFromCString(credentialsConfig.profile.c_str());
  config.Bootstrap = Aws::GetDefaultClientBootstrap();
  const auto tlsOptions = Aws::GetDefaultTlsConnectionOptions();
  if (tlsOptions) {
    config.TlsConnectionOptions = *tlsOptions;
  }

  if (credentialsConfig.allowSystemProxy) {
    Aws::Crt::Http::ProxyEnvVarOptions options{};
    options.proxyEnvVarType = Aws::Crt::Http::ProxyEnvVarType::Enabled;
    options.connectionType = Aws::Crt::Http::AwsHttpProxyConnectionType::Legacy;
    if (tlsOptions) {
      options.TlsOptions = *tlsOptions;
    }
    config.ProxyEnvVarOptions = options;
  }

  config.RetryStrategy = Aws::Internal::CreateCrtRetryStrategy(credentialsConfig.profileCredentialsProviderConfig.retryStrategy);

  return CredentialsProvider::CreateCredentialsProviderProfile(config);
}

// UsesCredentialProcess returns whether the CRT profile provider resolves profileName through credential_process.
bool UsesCredentialProcess(const Aws::String& profileName) {
  const Aws::Config::Profile config = Aws::Config::GetCachedConfigProfile(profileName);
  const Aws::Config::Profile credentials = Aws::Config::GetCachedCredentialsProfile(profileName);
  const bool hasProcess = !config.GetCredentialProcess().empty() || !credentials.GetCredentialProcess().empty();
  const bool hasRoleArn = !config.GetRoleArn().empty() || !credentials.GetRoleArn().empty();
  const bool hasStaticKeys = !config.GetCredentials().GetAWSAccessKeyId().empty() || !config.GetCredentials().GetAWSSecretKey().empty() ||
                             !credentials.GetCredentials().GetAWSAccessKeyId().empty() ||
                             !credentials.GetCredentials().GetAWSSecretKey().empty();
  return hasProcess && !hasRoleArn && !hasStaticKeys;
}

// FailurePolicyFor serves credential_process credentials only until they expire.
Aws::Internal::RefreshFailurePolicy FailurePolicyFor(const Aws::String& profileName) {
  return UsesCredentialProcess(profileName) ? Aws::Internal::RefreshFailurePolicy::ServeUntilExpiry
                                            : Aws::Internal::RefreshFailurePolicy::StaticStability;
}
}  // namespace

class ProfileCredentialsProvider::ProfileCredentialsProviderImp : public CrtCredentialsProvider {
 public:
  ProfileCredentialsProviderImp()
      : CrtCredentialsProvider(
            []() -> std::shared_ptr<ICredentialsProvider> {
              CredentialsProviderProfileConfig config;
              return CredentialsProvider::CreateCredentialsProviderProfile(config);
            },
            std::chrono::milliseconds(PROVIDER_FUTURES_TIMEOUT_MS), UserAgentFeature::CREDENTIALS_PROFILE, "ProfileCredentialsProvider",
            FailurePolicyFor(GetConfigProfileName())),
        m_usesCredentialProcess{Internal::ProfileResolvesWithCredentialProcess(Aws::String{})} {}

  ProfileCredentialsProviderImp(const Aws::Client::ClientConfiguration::CredentialProviderConfiguration& credentialsConfig)
      : CrtCredentialsProvider(
            [credentialsConfig]() -> std::shared_ptr<ICredentialsProvider> { return GetProfileCrtProvider(credentialsConfig); },
            std::chrono::milliseconds(PROVIDER_FUTURES_TIMEOUT_MS), UserAgentFeature::CREDENTIALS_PROFILE, "ProfileCredentialsProvider",
            FailurePolicyFor(credentialsConfig.profile.empty() ? GetConfigProfileName() : credentialsConfig.profile)),
        m_usesCredentialProcess{Internal::ProfileResolvesWithCredentialProcess(credentialsConfig.profile)} {}

  AWSCredentials GetAWSCredentials() override {
    auto credentials = CrtCredentialsProvider::GetAWSCredentials();
    if (m_usesCredentialProcess && !credentials.IsEmpty()) {
      credentials.AddUserAgentFeature(UserAgentFeature::CREDENTIALS_PROFILE_PROCESS);
      credentials.AddUserAgentFeature(UserAgentFeature::CREDENTIALS_PROCESS);
    }
    return credentials;
  }

  static Aws::String GetCredentialsProfileFilename() {
    auto credentialsFileNameFromVar = Aws::Environment::GetEnv(PROFILE_AWS_CREDENTIALS_FILE);

    if (credentialsFileNameFromVar.empty()) {
      return GetHomeDirectory() + PROFILE_PROFILE_DIRECTORY + PATH_DELIM + PROFILE_DEFAULT_CREDENTIALS_FILE;
    }
    return credentialsFileNameFromVar;
  }

  static Aws::String GetProfileDirectory() {
    Aws::String credentialsFileName = GetCredentialsProfileFilename();
    auto lastSeparator = credentialsFileName.find_last_of(PATH_DELIM);
    if (lastSeparator != std::string::npos) {
      return credentialsFileName.substr(0, lastSeparator);
    } else {
      return {};
    }
  }

 private:
  const bool m_usesCredentialProcess;
};

ProfileCredentialsProvider::ProfileCredentialsProvider() : m_impl(std::make_shared<ProfileCredentialsProviderImp>()) {}

ProfileCredentialsProvider::ProfileCredentialsProvider(long refreshRateMs) : ProfileCredentialsProvider() {
  AWS_UNREFERENCED_PARAM(refreshRateMs);
  AWS_LOGSTREAM_WARN(PROFILE_PROVIDER_LOG_TAG, "refreshRateMs is ignored, refreshing depends on the profile's credential source");
}

ProfileCredentialsProvider::ProfileCredentialsProvider(const char* profile) {
  Aws::Client::ClientConfiguration::CredentialProviderConfiguration credentialsConfig{};
  credentialsConfig.profile = profile;
  m_impl = std::make_shared<ProfileCredentialsProviderImp>(credentialsConfig);
}

ProfileCredentialsProvider::ProfileCredentialsProvider(const char* profile, long refreshRateMs) : ProfileCredentialsProvider(profile) {
  AWS_UNREFERENCED_PARAM(refreshRateMs);
  AWS_LOGSTREAM_WARN(PROFILE_PROVIDER_LOG_TAG, "refreshRateMs is ignored, refreshing depends on the profile's credential source");
}

ProfileCredentialsProvider::ProfileCredentialsProvider(
    const Aws::Client::ClientConfiguration::CredentialProviderConfiguration& credentialsConfig)
    : m_impl(std::make_shared<ProfileCredentialsProviderImp>(credentialsConfig)) {}

ProfileCredentialsProvider::ProfileCredentialsProvider(
    const Aws::Client::ClientConfiguration::CredentialProviderConfiguration& credentialsConfig, long refreshRateMs)
    : ProfileCredentialsProvider(credentialsConfig) {
  AWS_UNREFERENCED_PARAM(refreshRateMs);
  AWS_LOGSTREAM_WARN(PROFILE_PROVIDER_LOG_TAG, "refreshRateMs is ignored, refreshing depends on the profile's credential source");
}

void ProfileCredentialsProvider::Reload() {
  AWS_LOGSTREAM_WARN(PROFILE_PROVIDER_LOG_TAG, "Reload does nothing");
}

Aws::String ProfileCredentialsProvider::GetCredentialsProfileFilename() {
  return ProfileCredentialsProviderImp::GetCredentialsProfileFilename();
}

Aws::String ProfileCredentialsProvider::GetProfileDirectory() { return ProfileCredentialsProviderImp::GetProfileDirectory(); }

AWSCredentials ProfileCredentialsProvider::GetAWSCredentials() { return m_impl->GetAWSCredentials(); }

void ProfileCredentialsProvider::Invalidate(const Aws::String& accessKeyId) { m_impl->Invalidate(accessKeyId); }

bool Aws::Auth::Internal::ProfileResolvesWithCredentialProcess(const Aws::String& profileName) {
  // Mirrors the selection order of the CRT profile provider: in the first profile a role_arn takes precedence,
  // further down a role_arn/source_profile chain a role_arn applies only without static credentials, and
  // credential_process is used only when the profile has no static credentials.
  Aws::String currentProfile = profileName.empty() ? Aws::Auth::GetConfigProfileName() : profileName;
  Aws::Set<Aws::String> visitedProfiles;
  bool firstProfileInChain = true;
  while (visitedProfiles.insert(currentProfile).second) {
    const auto configProfile = Aws::Config::GetCachedConfigProfile(currentProfile);
    const auto credentialsProfile = Aws::Config::GetCachedCredentialsProfile(currentProfile);
    const auto getValue = [&configProfile, &credentialsProfile](const char* key) -> Aws::String {
      const auto value = configProfile.GetValue(key);
      return value.empty() ? credentialsProfile.GetValue(key) : value;
    };
    const bool hasStaticCredentials = !getValue("aws_access_key_id").empty() || !getValue("aws_secret_access_key").empty();
    if (!getValue("role_arn").empty() && (firstProfileInChain || !hasStaticCredentials)) {
      // credential_source and web identity chains don't use credential_process.
      auto sourceProfile = getValue("source_profile");
      if (sourceProfile.empty()) {
        return false;
      }
      currentProfile = std::move(sourceProfile);
      firstProfileInChain = false;
      continue;
    }
    return !hasStaticCredentials && !getValue("credential_process").empty();
  }
  // A circular role_arn/source_profile chain, or a self-referencing profile resolved with static credentials.
  return false;
}
