/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/Core_EXPORTS.h>

#include <memory>

namespace Aws {
namespace Crt {
namespace Io {
class RetryStrategy;
}  // namespace Io
}  // namespace Crt

namespace Client {
class RetryStrategy;
}  // namespace Client

namespace Internal {
/**
 * Creates a CRT retry strategy whose retry decisions are made by an SDK retry strategy. The SDK strategy is called the
 * way AWSClient calls it: HasSendToken before the first attempt, RequestBookkeeping after every attempt, and
 * ShouldRetry and CalculateDelayBeforeNextRetry after every failed attempt.
 *
 * The CRT only reports the kind of failure, so the errors passed to the SDK strategy carry a CoreErrors value and a
 * retryable type, but no response code, headers or message.
 *
 * Retries are scheduled on the event loop group of the SDK's default client bootstrap.
 *
 * @param retryStrategy the SDK strategy that makes the retry decisions.
 * @return the CRT strategy, or nullptr if retryStrategy is null, in which case CRT components use their default.
 */
AWS_CORE_API std::shared_ptr<Aws::Crt::Io::RetryStrategy> CreateCrtRetryStrategy(
    const std::shared_ptr<Aws::Client::RetryStrategy>& retryStrategy);
}  // namespace Internal
}  // namespace Aws
