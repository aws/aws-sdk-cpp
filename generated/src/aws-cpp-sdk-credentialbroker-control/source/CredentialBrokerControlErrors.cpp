/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/CredentialBrokerControlErrors.h>
#include <aws/credentialbroker-control/model/AccessDeniedException.h>
#include <aws/credentialbroker-control/model/ConflictException.h>
#include <aws/credentialbroker-control/model/InternalServerException.h>
#include <aws/credentialbroker-control/model/ResourceNotFoundException.h>
#include <aws/credentialbroker-control/model/ServiceQuotaExceededException.h>
#include <aws/credentialbroker-control/model/ThrottlingException.h>
#include <aws/credentialbroker-control/model/ValidationException.h>

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::CredentialBrokerControl;
using namespace Aws::CredentialBrokerControl::Model;

namespace Aws {
namespace CredentialBrokerControl {
template <>
AWS_CREDENTIALBROKERCONTROL_API ConflictException CredentialBrokerControlError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerControlErrors::CONFLICT);
  return ConflictException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKERCONTROL_API ServiceQuotaExceededException CredentialBrokerControlError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerControlErrors::SERVICE_QUOTA_EXCEEDED);
  return ServiceQuotaExceededException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKERCONTROL_API ThrottlingException CredentialBrokerControlError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerControlErrors::THROTTLING);
  return ThrottlingException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKERCONTROL_API ResourceNotFoundException CredentialBrokerControlError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerControlErrors::RESOURCE_NOT_FOUND);
  return ResourceNotFoundException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKERCONTROL_API InternalServerException CredentialBrokerControlError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerControlErrors::INTERNAL_SERVER);
  return InternalServerException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKERCONTROL_API ValidationException CredentialBrokerControlError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerControlErrors::VALIDATION);
  return ValidationException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKERCONTROL_API AccessDeniedException CredentialBrokerControlError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerControlErrors::ACCESS_DENIED);
  return AccessDeniedException(this->GetJsonPayload().View());
}

namespace CredentialBrokerControlErrorMapper {

static const int CONFLICT_HASH = HashingUtils::HashString("ConflictException");
static const int SERVICE_QUOTA_EXCEEDED_HASH = HashingUtils::HashString("ServiceQuotaExceededException");
static const int INTERNAL_SERVER_HASH = HashingUtils::HashString("InternalServerException");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == CONFLICT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(CredentialBrokerControlErrors::CONFLICT), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == SERVICE_QUOTA_EXCEEDED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(CredentialBrokerControlErrors::SERVICE_QUOTA_EXCEEDED),
                                RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INTERNAL_SERVER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(CredentialBrokerControlErrors::INTERNAL_SERVER), RetryableType::RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace CredentialBrokerControlErrorMapper
}  // namespace CredentialBrokerControl
}  // namespace Aws
