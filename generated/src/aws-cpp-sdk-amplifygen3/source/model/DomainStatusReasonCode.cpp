/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DomainStatusReasonCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DomainStatusReasonCodeMapper {

static const int CERTIFICATE_VALIDATION_TIMEOUT_HASH = HashingUtils::HashString("CERTIFICATE_VALIDATION_TIMEOUT");
static const int DNS_VALIDATION_TIMEOUT_HASH = HashingUtils::HashString("DNS_VALIDATION_TIMEOUT");
static const int OWNERSHIP_VALIDATION_TIMEOUT_HASH = HashingUtils::HashString("OWNERSHIP_VALIDATION_TIMEOUT");
static const int NS_DELEGATION_TIMEOUT_HASH = HashingUtils::HashString("NS_DELEGATION_TIMEOUT");
static const int CAA_RECORD_BLOCKED_HASH = HashingUtils::HashString("CAA_RECORD_BLOCKED");
static const int ALIAS_NOT_FOUND_HASH = HashingUtils::HashString("ALIAS_NOT_FOUND");
static const int CLOUDFRONT_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("CLOUDFRONT_LIMIT_EXCEEDED");
static const int CERTIFICATE_ISSUANCE_FAILED_HASH = HashingUtils::HashString("CERTIFICATE_ISSUANCE_FAILED");
static const int CLOUDFRONT_CONFIGURATION_FAILED_HASH = HashingUtils::HashString("CLOUDFRONT_CONFIGURATION_FAILED");
static const int CLOUDFRONT_UPDATE_FAILED_HASH = HashingUtils::HashString("CLOUDFRONT_UPDATE_FAILED");
static const int CLOUDFRONT_CLEANUP_FAILED_HASH = HashingUtils::HashString("CLOUDFRONT_CLEANUP_FAILED");
static const int INTERNAL_ERROR_HASH = HashingUtils::HashString("INTERNAL_ERROR");

DomainStatusReasonCode GetDomainStatusReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CERTIFICATE_VALIDATION_TIMEOUT_HASH) {
    return DomainStatusReasonCode::CERTIFICATE_VALIDATION_TIMEOUT;
  } else if (hashCode == DNS_VALIDATION_TIMEOUT_HASH) {
    return DomainStatusReasonCode::DNS_VALIDATION_TIMEOUT;
  } else if (hashCode == OWNERSHIP_VALIDATION_TIMEOUT_HASH) {
    return DomainStatusReasonCode::OWNERSHIP_VALIDATION_TIMEOUT;
  } else if (hashCode == NS_DELEGATION_TIMEOUT_HASH) {
    return DomainStatusReasonCode::NS_DELEGATION_TIMEOUT;
  } else if (hashCode == CAA_RECORD_BLOCKED_HASH) {
    return DomainStatusReasonCode::CAA_RECORD_BLOCKED;
  } else if (hashCode == ALIAS_NOT_FOUND_HASH) {
    return DomainStatusReasonCode::ALIAS_NOT_FOUND;
  } else if (hashCode == CLOUDFRONT_LIMIT_EXCEEDED_HASH) {
    return DomainStatusReasonCode::CLOUDFRONT_LIMIT_EXCEEDED;
  } else if (hashCode == CERTIFICATE_ISSUANCE_FAILED_HASH) {
    return DomainStatusReasonCode::CERTIFICATE_ISSUANCE_FAILED;
  } else if (hashCode == CLOUDFRONT_CONFIGURATION_FAILED_HASH) {
    return DomainStatusReasonCode::CLOUDFRONT_CONFIGURATION_FAILED;
  } else if (hashCode == CLOUDFRONT_UPDATE_FAILED_HASH) {
    return DomainStatusReasonCode::CLOUDFRONT_UPDATE_FAILED;
  } else if (hashCode == CLOUDFRONT_CLEANUP_FAILED_HASH) {
    return DomainStatusReasonCode::CLOUDFRONT_CLEANUP_FAILED;
  } else if (hashCode == INTERNAL_ERROR_HASH) {
    return DomainStatusReasonCode::INTERNAL_ERROR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DomainStatusReasonCode>(hashCode);
  }

  return DomainStatusReasonCode::NOT_SET;
}

Aws::String GetNameForDomainStatusReasonCode(DomainStatusReasonCode enumValue) {
  switch (enumValue) {
    case DomainStatusReasonCode::NOT_SET:
      return {};
    case DomainStatusReasonCode::CERTIFICATE_VALIDATION_TIMEOUT:
      return "CERTIFICATE_VALIDATION_TIMEOUT";
    case DomainStatusReasonCode::DNS_VALIDATION_TIMEOUT:
      return "DNS_VALIDATION_TIMEOUT";
    case DomainStatusReasonCode::OWNERSHIP_VALIDATION_TIMEOUT:
      return "OWNERSHIP_VALIDATION_TIMEOUT";
    case DomainStatusReasonCode::NS_DELEGATION_TIMEOUT:
      return "NS_DELEGATION_TIMEOUT";
    case DomainStatusReasonCode::CAA_RECORD_BLOCKED:
      return "CAA_RECORD_BLOCKED";
    case DomainStatusReasonCode::ALIAS_NOT_FOUND:
      return "ALIAS_NOT_FOUND";
    case DomainStatusReasonCode::CLOUDFRONT_LIMIT_EXCEEDED:
      return "CLOUDFRONT_LIMIT_EXCEEDED";
    case DomainStatusReasonCode::CERTIFICATE_ISSUANCE_FAILED:
      return "CERTIFICATE_ISSUANCE_FAILED";
    case DomainStatusReasonCode::CLOUDFRONT_CONFIGURATION_FAILED:
      return "CLOUDFRONT_CONFIGURATION_FAILED";
    case DomainStatusReasonCode::CLOUDFRONT_UPDATE_FAILED:
      return "CLOUDFRONT_UPDATE_FAILED";
    case DomainStatusReasonCode::CLOUDFRONT_CLEANUP_FAILED:
      return "CLOUDFRONT_CLEANUP_FAILED";
    case DomainStatusReasonCode::INTERNAL_ERROR:
      return "INTERNAL_ERROR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DomainStatusReasonCodeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
