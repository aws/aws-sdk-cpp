/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <aws/core/auth/CrtCredentialsProvider.h>
#include <aws/core/client/UserAgent.h>
#include <aws/core/internal/CredentialsCachingProvider.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/core/utils/threading/ReaderWriterLock.h>
#include <aws/crt/auth/Credentials.h>

#include <condition_variable>
#include <mutex>

using namespace Aws::Auth;
using namespace Aws::Utils;
using namespace Aws::Utils::Threading;

namespace {
const char* CRT_CREDS_PROVIDER_TAG = "CrtCredentialsProvider";

struct RefreshState {
  std::mutex mutex;
  std::condition_variable condition;
  bool complete{false};
  AWSCredentials credentials;
};
}  // namespace

AWSCredentials CrtCredentialsProvider::RetrieveForCache() {
  m_credentials = AWSCredentials{};
  Reload();
  return m_credentials;
}

CrtCredentialsProvider::CrtCredentialsProvider(
    const std::function<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>()>& credentialsProviderFactory,
    std::chrono::milliseconds providerFuturesTimeoutMs, Aws::Client::UserAgentFeature userAgentFeature, const Aws::String& providerName)
    : CrtCredentialsProvider(credentialsProviderFactory, providerFuturesTimeoutMs, userAgentFeature, providerName,
                             Aws::Internal::RefreshFailurePolicy::StaticStability) {}

CrtCredentialsProvider::CrtCredentialsProvider(
    const std::function<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>()>& credentialsProviderFactory,
    std::chrono::milliseconds providerFuturesTimeoutMs, Aws::Client::UserAgentFeature userAgentFeature, const Aws::String& providerName,
    Aws::Internal::RefreshFailurePolicy failurePolicy)
    : m_credentialsProvider{credentialsProviderFactory()},
      m_providerFuturesTimeoutMs{providerFuturesTimeoutMs},
      m_userAgentFeature{userAgentFeature},
      m_providerName{providerName},
      m_cachingProvider{Aws::MakeShared<Aws::Internal::CredentialsCachingProvider>(
          CRT_CREDS_PROVIDER_TAG, [this]() { return RetrieveForCache(); }, failurePolicy)} {
  if (m_credentialsProvider && m_credentialsProvider->IsValid()) {
    m_state = STATE::INITIALIZED;
  }
}

CrtCredentialsProvider::~CrtCredentialsProvider() = default;

AWSCredentials CrtCredentialsProvider::GetAWSCredentials() {
  if (m_state != STATE::INITIALIZED) {
    return AWSCredentials{};
  }
  return m_cachingProvider->GetAWSCredentials();
}

void CrtCredentialsProvider::Invalidate(const Aws::String& accessKeyId) {
  if (m_state != STATE::INITIALIZED) {
    return;
  }
  m_cachingProvider->Invalidate(accessKeyId);
}

void CrtCredentialsProvider::Reload() {
  auto state = Aws::MakeShared<RefreshState>(CRT_CREDS_PROVIDER_TAG);

  m_credentialsProvider->GetCredentials([state](const std::shared_ptr<Crt::Auth::Credentials>& crtCredentials, int errorCode) -> void {
    (void)errorCode;
    {
      const std::unique_lock<std::mutex> lock(state->mutex);
      if (crtCredentials) {
        state->credentials = ExtractCredentialsFromCrt(*crtCredentials);
      }
      state->complete = true;
      state->condition.notify_all();
    }
  });

  AWSCredentials credentials{};
  {
    std::unique_lock<std::mutex> lock(state->mutex);
    state->condition.wait_for(lock, m_providerFuturesTimeoutMs, [&state]() -> bool { return state->complete; });
    credentials = state->credentials;
  }

  if (!credentials.IsEmpty()) {
    credentials.AddUserAgentFeature(m_userAgentFeature);
  }
  m_credentials = std::move(credentials);
}

AWSCredentials CrtCredentialsProvider::ExtractCredentialsFromCrt(const Aws::Crt::Auth::Credentials& crtCredentials) {
  AWSCredentials credentials{};
  const auto accessKeyIdCursor = crtCredentials.GetAccessKeyId();
  credentials.SetAWSAccessKeyId({reinterpret_cast<char*>(accessKeyIdCursor.ptr), accessKeyIdCursor.len});
  const auto secretKeyCursor = crtCredentials.GetSecretAccessKey();
  credentials.SetAWSSecretKey({reinterpret_cast<char*>(secretKeyCursor.ptr), secretKeyCursor.len});
  const uint64_t expiration = crtCredentials.GetExpirationTimepointInSeconds();
  credentials.SetExpiration(DateTime{expiration});
  const auto sessionTokenCursor = crtCredentials.GetSessionToken();
  credentials.SetSessionToken({reinterpret_cast<char*>(sessionTokenCursor.ptr), sessionTokenCursor.len});
  const auto accountIdCursor = crtCredentials.GetAccountId();
  credentials.SetAccountId({reinterpret_cast<char*>(accountIdCursor.ptr), accountIdCursor.len});
  return credentials;
}