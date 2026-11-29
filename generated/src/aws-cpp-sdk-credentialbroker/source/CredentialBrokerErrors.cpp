/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker/CredentialBrokerErrors.h>
#include <aws/credentialbroker/model/AccessDeniedException.h>
#include <aws/credentialbroker/model/ConflictException.h>
#include <aws/credentialbroker/model/InternalServerException.h>
#include <aws/credentialbroker/model/ResourceNotFoundException.h>
#include <aws/credentialbroker/model/ServiceQuotaExceededException.h>
#include <aws/credentialbroker/model/ServiceUnavailableException.h>
#include <aws/credentialbroker/model/ThrottlingException.h>
#include <aws/credentialbroker/model/ValidationException.h>

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::CredentialBroker;
using namespace Aws::CredentialBroker::Model;

namespace Aws {
namespace CredentialBroker {
template <>
AWS_CREDENTIALBROKER_API ServiceUnavailableException CredentialBrokerError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerErrors::SERVICE_UNAVAILABLE);
  return ServiceUnavailableException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKER_API ConflictException CredentialBrokerError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerErrors::CONFLICT);
  return ConflictException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKER_API ThrottlingException CredentialBrokerError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerErrors::THROTTLING);
  return ThrottlingException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKER_API ServiceQuotaExceededException CredentialBrokerError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerErrors::SERVICE_QUOTA_EXCEEDED);
  return ServiceQuotaExceededException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKER_API ResourceNotFoundException CredentialBrokerError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerErrors::RESOURCE_NOT_FOUND);
  return ResourceNotFoundException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKER_API InternalServerException CredentialBrokerError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerErrors::INTERNAL_SERVER);
  return InternalServerException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKER_API ValidationException CredentialBrokerError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerErrors::VALIDATION);
  return ValidationException(this->GetJsonPayload().View());
}

template <>
AWS_CREDENTIALBROKER_API AccessDeniedException CredentialBrokerError::GetModeledError() {
  assert(this->GetErrorType() == CredentialBrokerErrors::ACCESS_DENIED);
  return AccessDeniedException(this->GetJsonPayload().View());
}

namespace CredentialBrokerErrorMapper {

static const int CONFLICT_HASH = HashingUtils::HashString("ConflictException");
static const int SERVICE_QUOTA_EXCEEDED_HASH = HashingUtils::HashString("ServiceQuotaExceededException");
static const int INTERNAL_SERVER_HASH = HashingUtils::HashString("InternalServerException");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == CONFLICT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(CredentialBrokerErrors::CONFLICT), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == SERVICE_QUOTA_EXCEEDED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(CredentialBrokerErrors::SERVICE_QUOTA_EXCEEDED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INTERNAL_SERVER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(CredentialBrokerErrors::INTERNAL_SERVER), RetryableType::RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace CredentialBrokerErrorMapper
}  // namespace CredentialBroker
}  // namespace Aws
