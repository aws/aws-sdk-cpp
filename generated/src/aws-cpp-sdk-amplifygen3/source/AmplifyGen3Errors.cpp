/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/AmplifyGen3Errors.h>
#include <aws/amplifygen3/model/InternalServerException.h>
#include <aws/amplifygen3/model/ServiceQuotaExceededException.h>
#include <aws/amplifygen3/model/ThrottlingException.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::AmplifyGen3;
using namespace Aws::AmplifyGen3::Model;

namespace Aws {
namespace AmplifyGen3 {
template <>
AWS_AMPLIFYGEN3_API ThrottlingException AmplifyGen3Error::GetModeledError() {
  assert(this->GetErrorType() == AmplifyGen3Errors::THROTTLING);
  return ThrottlingException(this->GetJsonPayload().View());
}

template <>
AWS_AMPLIFYGEN3_API ServiceQuotaExceededException AmplifyGen3Error::GetModeledError() {
  assert(this->GetErrorType() == AmplifyGen3Errors::SERVICE_QUOTA_EXCEEDED);
  return ServiceQuotaExceededException(this->GetJsonPayload().View());
}

template <>
AWS_AMPLIFYGEN3_API InternalServerException AmplifyGen3Error::GetModeledError() {
  assert(this->GetErrorType() == AmplifyGen3Errors::INTERNAL_SERVER);
  return InternalServerException(this->GetJsonPayload().View());
}

namespace AmplifyGen3ErrorMapper {

static const int CONFLICT_HASH = HashingUtils::HashString("ConflictException");
static const int SERVICE_QUOTA_EXCEEDED_HASH = HashingUtils::HashString("ServiceQuotaExceededException");
static const int INTERNAL_SERVER_HASH = HashingUtils::HashString("InternalServerException");
static const int ROLE_NOT_ASSUMABLE_HASH = HashingUtils::HashString("RoleNotAssumableException");
static const int GIT_CONNECTION_DISCONNECTED_HASH = HashingUtils::HashString("GitConnectionDisconnectedException");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == CONFLICT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AmplifyGen3Errors::CONFLICT), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == SERVICE_QUOTA_EXCEEDED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AmplifyGen3Errors::SERVICE_QUOTA_EXCEEDED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INTERNAL_SERVER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AmplifyGen3Errors::INTERNAL_SERVER), RetryableType::RETRYABLE);
  } else if (hashCode == ROLE_NOT_ASSUMABLE_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AmplifyGen3Errors::ROLE_NOT_ASSUMABLE), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == GIT_CONNECTION_DISCONNECTED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AmplifyGen3Errors::GIT_CONNECTION_DISCONNECTED), RetryableType::NOT_RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace AmplifyGen3ErrorMapper
}  // namespace AmplifyGen3
}  // namespace Aws
