/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmCertificateStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmCertificateStatusMapper {

static const int PENDING_VALIDATION_HASH = HashingUtils::HashString("PENDING_VALIDATION");
static const int ISSUED_HASH = HashingUtils::HashString("ISSUED");
static const int INACTIVE_HASH = HashingUtils::HashString("INACTIVE");
static const int EXPIRED_HASH = HashingUtils::HashString("EXPIRED");
static const int VALIDATION_TIMED_OUT_HASH = HashingUtils::HashString("VALIDATION_TIMED_OUT");
static const int REVOKED_HASH = HashingUtils::HashString("REVOKED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

AcmCertificateStatus GetAcmCertificateStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_VALIDATION_HASH) {
    return AcmCertificateStatus::PENDING_VALIDATION;
  } else if (hashCode == ISSUED_HASH) {
    return AcmCertificateStatus::ISSUED;
  } else if (hashCode == INACTIVE_HASH) {
    return AcmCertificateStatus::INACTIVE;
  } else if (hashCode == EXPIRED_HASH) {
    return AcmCertificateStatus::EXPIRED;
  } else if (hashCode == VALIDATION_TIMED_OUT_HASH) {
    return AcmCertificateStatus::VALIDATION_TIMED_OUT;
  } else if (hashCode == REVOKED_HASH) {
    return AcmCertificateStatus::REVOKED;
  } else if (hashCode == FAILED_HASH) {
    return AcmCertificateStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmCertificateStatus>(hashCode);
  }

  return AcmCertificateStatus::NOT_SET;
}

Aws::String GetNameForAcmCertificateStatus(AcmCertificateStatus enumValue) {
  switch (enumValue) {
    case AcmCertificateStatus::NOT_SET:
      return {};
    case AcmCertificateStatus::PENDING_VALIDATION:
      return "PENDING_VALIDATION";
    case AcmCertificateStatus::ISSUED:
      return "ISSUED";
    case AcmCertificateStatus::INACTIVE:
      return "INACTIVE";
    case AcmCertificateStatus::EXPIRED:
      return "EXPIRED";
    case AcmCertificateStatus::VALIDATION_TIMED_OUT:
      return "VALIDATION_TIMED_OUT";
    case AcmCertificateStatus::REVOKED:
      return "REVOKED";
    case AcmCertificateStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmCertificateStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
