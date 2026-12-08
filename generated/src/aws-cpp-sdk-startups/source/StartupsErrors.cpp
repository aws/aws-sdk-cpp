/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/core/utils/cbor/CborValue.h>
#include <aws/startups/StartupsErrors.h>
#include <aws/startups/model/InternalServerException.h>
#include <aws/startups/model/ThrottlingException.h>

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::Startups;
using namespace Aws::Startups::Model;

namespace Aws {
namespace Startups {
template <>
AWS_STARTUPS_API ThrottlingException StartupsError::GetModeledError() {
  assert(this->GetErrorType() == StartupsErrors::THROTTLING);
  Aws::Utils::Cbor::CborValue payload(this->GetCborPayload());
  return ThrottlingException(payload.GetDecoder());
}

template <>
AWS_STARTUPS_API InternalServerException StartupsError::GetModeledError() {
  assert(this->GetErrorType() == StartupsErrors::INTERNAL_SERVER);
  Aws::Utils::Cbor::CborValue payload(this->GetCborPayload());
  return InternalServerException(payload.GetDecoder());
}

namespace StartupsErrorMapper {

static const int INTERNAL_SERVER_HASH = HashingUtils::HashString("InternalServerException");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == INTERNAL_SERVER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(StartupsErrors::INTERNAL_SERVER), RetryableType::RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace StartupsErrorMapper
}  // namespace Startups
}  // namespace Aws
