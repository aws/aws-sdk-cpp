/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/client/RetryStrategy.h>
#include <aws/core/internal/CrtRetryStrategy.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/crt/io/RetryStrategy.h>

#include <algorithm>
#include <iterator>
#include <utility>

using namespace Aws::Client;
using Aws::Crt::Io::RetryErrorType;

namespace {
const char CRT_RETRY_STRATEGY_TAG[] = "CrtRetryStrategy";

const std::pair<RetryErrorType, std::pair<CoreErrors, RetryableType>> CRT_RETRY_ERROR_MAPPING[] = {
    {RetryErrorType::Transient, {CoreErrors::NETWORK_CONNECTION, RetryableType::RETRYABLE}},
    {RetryErrorType::Throttling, {CoreErrors::THROTTLING, RetryableType::RETRYABLE_THROTTLING}},
    {RetryErrorType::ServerError, {CoreErrors::INTERNAL_FAILURE, RetryableType::RETRYABLE}},
    {RetryErrorType::ClientError, {CoreErrors::UNKNOWN, RetryableType::NOT_RETRYABLE}},
};

AWSError<CoreErrors> ToSdkError(RetryErrorType errorType) {
  const auto mapping = std::find_if(
      std::begin(CRT_RETRY_ERROR_MAPPING), std::end(CRT_RETRY_ERROR_MAPPING),
      [errorType](const std::pair<RetryErrorType, std::pair<CoreErrors, RetryableType>>& entry) { return entry.first == errorType; });
  if (mapping == std::end(CRT_RETRY_ERROR_MAPPING)) {
    return AWSError<CoreErrors>(CoreErrors::UNKNOWN, RetryableType::NOT_RETRYABLE);
  }
  return AWSError<CoreErrors>(mapping->second.first, mapping->second.second);
}

class SdkRetryStrategyDelegate : public Aws::Crt::Io::RetryStrategyDelegate {
 public:
  explicit SdkRetryStrategyDelegate(const std::shared_ptr<RetryStrategy>& retryStrategy) : m_retryStrategy(retryStrategy) {}

  bool OnAcquireToken() override { return m_retryStrategy->HasSendToken(); }

  Aws::Crt::Optional<std::chrono::milliseconds> OnAttemptFailed(RetryErrorType errorType, size_t attemptedRetries,
                                                                const Aws::Crt::Optional<RetryErrorType>& previousErrorType) override {
    const auto error = ToSdkError(errorType);
    RecordAttempt(HttpResponseOutcome(error), previousErrorType);

    const auto retries = static_cast<long>(attemptedRetries);
    if (!m_retryStrategy->ShouldRetry(error, retries)) {
      return {};
    }
    return std::chrono::milliseconds((std::max)(m_retryStrategy->CalculateDelayBeforeNextRetry(error, retries), 0L));
  }

  void OnAttemptSucceeded(size_t attemptedRetries, const Aws::Crt::Optional<RetryErrorType>& previousErrorType) override {
    AWS_UNREFERENCED_PARAM(attemptedRetries);
    RecordAttempt(HttpResponseOutcome(std::shared_ptr<Aws::Http::HttpResponse>()), previousErrorType);
  }

 private:
  void RecordAttempt(const HttpResponseOutcome& outcome, const Aws::Crt::Optional<RetryErrorType>& previousErrorType) {
    if (previousErrorType.has_value()) {
      m_retryStrategy->RequestBookkeeping(outcome, ToSdkError(previousErrorType.value()));
    } else {
      m_retryStrategy->RequestBookkeeping(outcome);
    }
  }

  std::shared_ptr<RetryStrategy> m_retryStrategy;
};
}  // namespace

std::shared_ptr<Aws::Crt::Io::RetryStrategy> Aws::Internal::CreateCrtRetryStrategy(const std::shared_ptr<RetryStrategy>& retryStrategy) {
  if (!retryStrategy) {
    return nullptr;
  }
  Aws::Crt::Io::RetryStrategyDelegateConfig config;
  config.Delegate = Aws::MakeShared<SdkRetryStrategyDelegate>(CRT_RETRY_STRATEGY_TAG, retryStrategy);
  config.Bootstrap = Aws::GetDefaultClientBootstrap();
  return Aws::Crt::Io::RetryStrategy::CreateDelegate(config);
}
