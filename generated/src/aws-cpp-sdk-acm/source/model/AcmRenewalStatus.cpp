/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmRenewalStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmRenewalStatusMapper {

static const int PENDING_AUTO_RENEWAL_HASH = HashingUtils::HashString("PENDING_AUTO_RENEWAL");
static const int PENDING_VALIDATION_HASH = HashingUtils::HashString("PENDING_VALIDATION");
static const int SUCCESS_HASH = HashingUtils::HashString("SUCCESS");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

AcmRenewalStatus GetAcmRenewalStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_AUTO_RENEWAL_HASH) {
    return AcmRenewalStatus::PENDING_AUTO_RENEWAL;
  } else if (hashCode == PENDING_VALIDATION_HASH) {
    return AcmRenewalStatus::PENDING_VALIDATION;
  } else if (hashCode == SUCCESS_HASH) {
    return AcmRenewalStatus::SUCCESS;
  } else if (hashCode == FAILED_HASH) {
    return AcmRenewalStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmRenewalStatus>(hashCode);
  }

  return AcmRenewalStatus::NOT_SET;
}

Aws::String GetNameForAcmRenewalStatus(AcmRenewalStatus enumValue) {
  switch (enumValue) {
    case AcmRenewalStatus::NOT_SET:
      return {};
    case AcmRenewalStatus::PENDING_AUTO_RENEWAL:
      return "PENDING_AUTO_RENEWAL";
    case AcmRenewalStatus::PENDING_VALIDATION:
      return "PENDING_VALIDATION";
    case AcmRenewalStatus::SUCCESS:
      return "SUCCESS";
    case AcmRenewalStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmRenewalStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
