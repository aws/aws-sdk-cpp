/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/client/AWSError.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsErrors.h>

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::PartnerCentralAnalytics;

namespace Aws {
namespace PartnerCentralAnalytics {
namespace PartnerCentralAnalyticsErrorMapper {

static const int CONFLICT_HASH = HashingUtils::HashString("ConflictException");
static const int SERVICE_QUOTA_EXCEEDED_HASH = HashingUtils::HashString("ServiceQuotaExceededException");
static const int INTERNAL_SERVER_HASH = HashingUtils::HashString("InternalServerException");
static const int IDEMPOTENT_PARAMETER_MISMATCH_HASH = HashingUtils::HashString("IdempotentParameterMismatchException");
static const int KMS_KEY_ACCESS_HASH = HashingUtils::HashString("KmsKeyAccessException");
static const int TOO_MANY_REQUESTS_HASH = HashingUtils::HashString("TooManyRequestsException");
static const int BAD_REQUEST_HASH = HashingUtils::HashString("BadRequestException");
static const int S3_ACCESS_HASH = HashingUtils::HashString("S3AccessException");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == CONFLICT_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(PartnerCentralAnalyticsErrors::CONFLICT), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == SERVICE_QUOTA_EXCEEDED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(PartnerCentralAnalyticsErrors::SERVICE_QUOTA_EXCEEDED),
                                RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INTERNAL_SERVER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(PartnerCentralAnalyticsErrors::INTERNAL_SERVER), RetryableType::RETRYABLE);
  } else if (hashCode == IDEMPOTENT_PARAMETER_MISMATCH_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(PartnerCentralAnalyticsErrors::IDEMPOTENT_PARAMETER_MISMATCH),
                                RetryableType::NOT_RETRYABLE);
  } else if (hashCode == KMS_KEY_ACCESS_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(PartnerCentralAnalyticsErrors::KMS_KEY_ACCESS), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == TOO_MANY_REQUESTS_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(PartnerCentralAnalyticsErrors::TOO_MANY_REQUESTS),
                                RetryableType::RETRYABLE_THROTTLING);
  } else if (hashCode == BAD_REQUEST_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(PartnerCentralAnalyticsErrors::BAD_REQUEST), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == S3_ACCESS_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(PartnerCentralAnalyticsErrors::S3_ACCESS), RetryableType::NOT_RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace PartnerCentralAnalyticsErrorMapper
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
