/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/CloudExtensionsErrors.h>
#include <aws/cloudextensions/model/ConflictException.h>
#include <aws/cloudextensions/model/InternalServerException.h>
#include <aws/cloudextensions/model/ResourceNotFoundException.h>
#include <aws/cloudextensions/model/ServiceQuotaExceededException.h>
#include <aws/cloudextensions/model/ThrottlingException.h>
#include <aws/cloudextensions/model/ValidationException.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::CloudExtensions;
using namespace Aws::CloudExtensions::Model;

namespace Aws {
namespace CloudExtensions {
template <>
AWS_CLOUDEXTENSIONS_API ConflictException CloudExtensionsError::GetModeledError() {
  assert(this->GetErrorType() == CloudExtensionsErrors::CONFLICT);
  return ConflictException(this->GetJsonPayload().View());
}

template <>
AWS_CLOUDEXTENSIONS_API ServiceQuotaExceededException CloudExtensionsError::GetModeledError() {
  assert(this->GetErrorType() == CloudExtensionsErrors::SERVICE_QUOTA_EXCEEDED);
  return ServiceQuotaExceededException(this->GetJsonPayload().View());
}

template <>
AWS_CLOUDEXTENSIONS_API ThrottlingException CloudExtensionsError::GetModeledError() {
  assert(this->GetErrorType() == CloudExtensionsErrors::THROTTLING);
  return ThrottlingException(this->GetJsonPayload().View());
}

template <>
AWS_CLOUDEXTENSIONS_API InternalServerException CloudExtensionsError::GetModeledError() {
  assert(this->GetErrorType() == CloudExtensionsErrors::INTERNAL_SERVER);
  return InternalServerException(this->GetJsonPayload().View());
}

template <>
AWS_CLOUDEXTENSIONS_API ResourceNotFoundException CloudExtensionsError::GetModeledError() {
  assert(this->GetErrorType() == CloudExtensionsErrors::RESOURCE_NOT_FOUND);
  return ResourceNotFoundException(this->GetJsonPayload().View());
}

template <>
AWS_CLOUDEXTENSIONS_API ValidationException CloudExtensionsError::GetModeledError() {
  assert(this->GetErrorType() == CloudExtensionsErrors::VALIDATION);
  return ValidationException(this->GetJsonPayload().View());
}

namespace CloudExtensionsErrorMapper {

static const int CONFLICT_HASH = HashingUtils::HashString("ConflictException");
static const int SERVICE_QUOTA_EXCEEDED_HASH = HashingUtils::HashString("ServiceQuotaExceededException");
static const int INTERNAL_SERVER_HASH = HashingUtils::HashString("InternalServerException");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == CONFLICT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(CloudExtensionsErrors::CONFLICT), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == SERVICE_QUOTA_EXCEEDED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(CloudExtensionsErrors::SERVICE_QUOTA_EXCEEDED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INTERNAL_SERVER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(CloudExtensionsErrors::INTERNAL_SERVER), RetryableType::RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace CloudExtensionsErrorMapper
}  // namespace CloudExtensions
}  // namespace Aws
