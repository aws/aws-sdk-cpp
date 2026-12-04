/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/marketplace-reporting/MarketplaceReportingErrors.h>

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::MarketplaceReporting;

namespace Aws {
namespace MarketplaceReporting {
namespace MarketplaceReportingErrorMapper {

static const int CONFLICT_HASH = HashingUtils::HashString("ConflictException");
static const int SERVICE_QUOTA_EXCEEDED_HASH = HashingUtils::HashString("ServiceQuotaExceededException");
static const int INTERNAL_SERVER_HASH = HashingUtils::HashString("InternalServerException");
static const int UNAUTHORIZED_HASH = HashingUtils::HashString("UnauthorizedException");
static const int KMS_KEY_ACCESS_HASH = HashingUtils::HashString("KmsKeyAccessException");
static const int IDEMPOTENT_PARAMETER_MISMATCH_HASH = HashingUtils::HashString("IdempotentParameterMismatchException");
static const int BAD_REQUEST_HASH = HashingUtils::HashString("BadRequestException");
static const int S3_ACCESS_HASH = HashingUtils::HashString("S3AccessException");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == CONFLICT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(MarketplaceReportingErrors::CONFLICT), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == SERVICE_QUOTA_EXCEEDED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(MarketplaceReportingErrors::SERVICE_QUOTA_EXCEEDED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INTERNAL_SERVER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(MarketplaceReportingErrors::INTERNAL_SERVER), RetryableType::RETRYABLE);
  } else if (hashCode == UNAUTHORIZED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(MarketplaceReportingErrors::UNAUTHORIZED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == KMS_KEY_ACCESS_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(MarketplaceReportingErrors::KMS_KEY_ACCESS), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == IDEMPOTENT_PARAMETER_MISMATCH_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(MarketplaceReportingErrors::IDEMPOTENT_PARAMETER_MISMATCH),
                                RetryableType::NOT_RETRYABLE);
  } else if (hashCode == BAD_REQUEST_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(MarketplaceReportingErrors::BAD_REQUEST), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == S3_ACCESS_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(MarketplaceReportingErrors::S3_ACCESS), RetryableType::NOT_RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace MarketplaceReportingErrorMapper
}  // namespace MarketplaceReporting
}  // namespace Aws
