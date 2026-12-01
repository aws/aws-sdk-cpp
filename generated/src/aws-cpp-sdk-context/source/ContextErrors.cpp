/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/ContextErrors.h>
#include <aws/context/model/ConflictException.h>
#include <aws/context/model/ResourceNotFoundException.h>
#include <aws/context/model/ServiceQuotaExceededException.h>
#include <aws/context/model/ThrottlingException.h>
#include <aws/context/model/ValidationException.h>
#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/cbor/CborValue.h>

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::Context;
using namespace Aws::Context::Model;

namespace Aws {
namespace Context {
template <>
AWS_CONTEXT_API ConflictException ContextError::GetModeledError() {
  assert(this->GetErrorType() == ContextErrors::CONFLICT);
  Aws::Utils::Cbor::CborValue payload(this->GetCborPayload());
  return ConflictException(payload.GetDecoder());
}

template <>
AWS_CONTEXT_API ThrottlingException ContextError::GetModeledError() {
  assert(this->GetErrorType() == ContextErrors::THROTTLING);
  Aws::Utils::Cbor::CborValue payload(this->GetCborPayload());
  return ThrottlingException(payload.GetDecoder());
}

template <>
AWS_CONTEXT_API ServiceQuotaExceededException ContextError::GetModeledError() {
  assert(this->GetErrorType() == ContextErrors::SERVICE_QUOTA_EXCEEDED);
  Aws::Utils::Cbor::CborValue payload(this->GetCborPayload());
  return ServiceQuotaExceededException(payload.GetDecoder());
}

template <>
AWS_CONTEXT_API ResourceNotFoundException ContextError::GetModeledError() {
  assert(this->GetErrorType() == ContextErrors::RESOURCE_NOT_FOUND);
  Aws::Utils::Cbor::CborValue payload(this->GetCborPayload());
  return ResourceNotFoundException(payload.GetDecoder());
}

template <>
AWS_CONTEXT_API ValidationException ContextError::GetModeledError() {
  assert(this->GetErrorType() == ContextErrors::VALIDATION);
  Aws::Utils::Cbor::CborValue payload(this->GetCborPayload());
  return ValidationException(payload.GetDecoder());
}

namespace ContextErrorMapper {

static const int CONFLICT_HASH = HashingUtils::HashString("ConflictException");
static const int SERVICE_QUOTA_EXCEEDED_HASH = HashingUtils::HashString("ServiceQuotaExceededException");
static const int INTERNAL_SERVER_HASH = HashingUtils::HashString("InternalServerException");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == CONFLICT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(ContextErrors::CONFLICT), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == SERVICE_QUOTA_EXCEEDED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(ContextErrors::SERVICE_QUOTA_EXCEEDED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INTERNAL_SERVER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(ContextErrors::INTERNAL_SERVER), RetryableType::RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace ContextErrorMapper
}  // namespace Context
}  // namespace Aws
