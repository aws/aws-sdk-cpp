/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/AppConfigCloudExtensionErrors.h>
#include <aws/appconfigcloudextension/model/AccessDeniedException.h>
#include <aws/appconfigcloudextension/model/BadGatewayException.h>
#include <aws/appconfigcloudextension/model/ServiceUnavailableException.h>
#include <aws/appconfigcloudextension/model/ThrottlingException.h>
#include <aws/appconfigcloudextension/model/UpgradeRequiredException.h>
#include <aws/appconfigcloudextension/model/ValidationException.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::AppConfigCloudExtension;
using namespace Aws::AppConfigCloudExtension::Model;

namespace Aws {
namespace AppConfigCloudExtension {
template <>
AWS_APPCONFIGCLOUDEXTENSION_API ServiceUnavailableException AppConfigCloudExtensionError::GetModeledError() {
  assert(this->GetErrorType() == AppConfigCloudExtensionErrors::SERVICE_UNAVAILABLE);
  return ServiceUnavailableException(this->GetJsonPayload().View());
}

template <>
AWS_APPCONFIGCLOUDEXTENSION_API BadGatewayException AppConfigCloudExtensionError::GetModeledError() {
  assert(this->GetErrorType() == AppConfigCloudExtensionErrors::BAD_GATEWAY);
  return BadGatewayException(this->GetJsonPayload().View());
}

template <>
AWS_APPCONFIGCLOUDEXTENSION_API ThrottlingException AppConfigCloudExtensionError::GetModeledError() {
  assert(this->GetErrorType() == AppConfigCloudExtensionErrors::THROTTLING);
  return ThrottlingException(this->GetJsonPayload().View());
}

template <>
AWS_APPCONFIGCLOUDEXTENSION_API ValidationException AppConfigCloudExtensionError::GetModeledError() {
  assert(this->GetErrorType() == AppConfigCloudExtensionErrors::VALIDATION);
  return ValidationException(this->GetJsonPayload().View());
}

template <>
AWS_APPCONFIGCLOUDEXTENSION_API AccessDeniedException AppConfigCloudExtensionError::GetModeledError() {
  assert(this->GetErrorType() == AppConfigCloudExtensionErrors::ACCESS_DENIED);
  return AccessDeniedException(this->GetJsonPayload().View());
}

template <>
AWS_APPCONFIGCLOUDEXTENSION_API UpgradeRequiredException AppConfigCloudExtensionError::GetModeledError() {
  assert(this->GetErrorType() == AppConfigCloudExtensionErrors::UPGRADE_REQUIRED);
  return UpgradeRequiredException(this->GetJsonPayload().View());
}

namespace AppConfigCloudExtensionErrorMapper {

static const int BAD_GATEWAY_HASH = HashingUtils::HashString("BadGatewayException");
static const int INTERNAL_SERVER_HASH = HashingUtils::HashString("InternalServerException");
static const int LOOP_DETECTED_HASH = HashingUtils::HashString("LoopDetectedException");
static const int UPGRADE_REQUIRED_HASH = HashingUtils::HashString("UpgradeRequiredException");
static const int REQUEST_ENTITY_TOO_LARGE_HASH = HashingUtils::HashString("RequestEntityTooLargeException");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == BAD_GATEWAY_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AppConfigCloudExtensionErrors::BAD_GATEWAY), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INTERNAL_SERVER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AppConfigCloudExtensionErrors::INTERNAL_SERVER), RetryableType::RETRYABLE);
  } else if (hashCode == LOOP_DETECTED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AppConfigCloudExtensionErrors::LOOP_DETECTED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == UPGRADE_REQUIRED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AppConfigCloudExtensionErrors::UPGRADE_REQUIRED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == REQUEST_ENTITY_TOO_LARGE_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(AppConfigCloudExtensionErrors::REQUEST_ENTITY_TOO_LARGE),
                                RetryableType::NOT_RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace AppConfigCloudExtensionErrorMapper
}  // namespace AppConfigCloudExtension
}  // namespace Aws
