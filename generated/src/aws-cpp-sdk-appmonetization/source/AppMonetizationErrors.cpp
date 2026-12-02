/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/AppMonetizationErrors.h>
#include <aws/appmonetization/model/ConflictException.h>
#include <aws/appmonetization/model/InternalServerException.h>
#include <aws/appmonetization/model/ResourceNotFoundException.h>
#include <aws/appmonetization/model/RevisionConflictException.h>
#include <aws/appmonetization/model/ServiceQuotaExceededException.h>
#include <aws/appmonetization/model/ServiceUnavailableException.h>
#include <aws/appmonetization/model/ThrottlingException.h>
#include <aws/appmonetization/model/ValidationException.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::AppMonetization;
using namespace Aws::AppMonetization::Model;

namespace Aws {
namespace AppMonetization {
template <>
AWS_APPMONETIZATION_API ConflictException AppMonetizationError::GetModeledError() {
  assert(this->GetErrorType() == AppMonetizationErrors::CONFLICT);
  return ConflictException(this->GetJsonPayload().View());
}

template <>
AWS_APPMONETIZATION_API ServiceUnavailableException AppMonetizationError::GetModeledError() {
  assert(this->GetErrorType() == AppMonetizationErrors::SERVICE_UNAVAILABLE);
  return ServiceUnavailableException(this->GetJsonPayload().View());
}

template <>
AWS_APPMONETIZATION_API ServiceQuotaExceededException AppMonetizationError::GetModeledError() {
  assert(this->GetErrorType() == AppMonetizationErrors::SERVICE_QUOTA_EXCEEDED);
  return ServiceQuotaExceededException(this->GetJsonPayload().View());
}

template <>
AWS_APPMONETIZATION_API ThrottlingException AppMonetizationError::GetModeledError() {
  assert(this->GetErrorType() == AppMonetizationErrors::THROTTLING);
  return ThrottlingException(this->GetJsonPayload().View());
}

template <>
AWS_APPMONETIZATION_API InternalServerException AppMonetizationError::GetModeledError() {
  assert(this->GetErrorType() == AppMonetizationErrors::INTERNAL_SERVER);
  return InternalServerException(this->GetJsonPayload().View());
}

template <>
AWS_APPMONETIZATION_API ResourceNotFoundException AppMonetizationError::GetModeledError() {
  assert(this->GetErrorType() == AppMonetizationErrors::RESOURCE_NOT_FOUND);
  return ResourceNotFoundException(this->GetJsonPayload().View());
}

template <>
AWS_APPMONETIZATION_API ValidationException AppMonetizationError::GetModeledError() {
  assert(this->GetErrorType() == AppMonetizationErrors::VALIDATION);
  return ValidationException(this->GetJsonPayload().View());
}

template <>
AWS_APPMONETIZATION_API RevisionConflictException AppMonetizationError::GetModeledError() {
  assert(this->GetErrorType() == AppMonetizationErrors::REVISION_CONFLICT);
  return RevisionConflictException(this->GetJsonPayload().View());
}

namespace AppMonetizationErrorMapper {

static const int CONFLICT_HASH = HashingUtils::HashString("ConflictException");
static const int SERVICE_QUOTA_EXCEEDED_HASH = HashingUtils::HashString("ServiceQuotaExceededException");
static const int INTERNAL_SERVER_HASH = HashingUtils::HashString("InternalServerException");
static const int INVALID_CONFIGURATION_HASH = HashingUtils::HashString("InvalidConfigurationException");
static const int REVISION_CONFLICT_HASH = HashingUtils::HashString("RevisionConflictException");
static const int IDEMPOTENCY_CONFLICT_HASH = HashingUtils::HashString("IdempotencyConflictException");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == CONFLICT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AppMonetizationErrors::CONFLICT), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == SERVICE_QUOTA_EXCEEDED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AppMonetizationErrors::SERVICE_QUOTA_EXCEEDED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INTERNAL_SERVER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AppMonetizationErrors::INTERNAL_SERVER), RetryableType::RETRYABLE);
  } else if (hashCode == INVALID_CONFIGURATION_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AppMonetizationErrors::INVALID_CONFIGURATION), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == REVISION_CONFLICT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AppMonetizationErrors::REVISION_CONFLICT), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == IDEMPOTENCY_CONFLICT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AppMonetizationErrors::IDEMPOTENCY_CONFLICT), RetryableType::NOT_RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace AppMonetizationErrorMapper
}  // namespace AppMonetization
}  // namespace Aws
