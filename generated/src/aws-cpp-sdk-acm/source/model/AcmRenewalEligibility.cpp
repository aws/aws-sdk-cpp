/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmRenewalEligibility.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace AcmRenewalEligibilityMapper {

static const int ELIGIBLE_HASH = HashingUtils::HashString("ELIGIBLE");
static const int INELIGIBLE_HASH = HashingUtils::HashString("INELIGIBLE");

AcmRenewalEligibility GetAcmRenewalEligibilityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ELIGIBLE_HASH) {
    return AcmRenewalEligibility::ELIGIBLE;
  } else if (hashCode == INELIGIBLE_HASH) {
    return AcmRenewalEligibility::INELIGIBLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AcmRenewalEligibility>(hashCode);
  }

  return AcmRenewalEligibility::NOT_SET;
}

Aws::String GetNameForAcmRenewalEligibility(AcmRenewalEligibility enumValue) {
  switch (enumValue) {
    case AcmRenewalEligibility::NOT_SET:
      return {};
    case AcmRenewalEligibility::ELIGIBLE:
      return "ELIGIBLE";
    case AcmRenewalEligibility::INELIGIBLE:
      return "INELIGIBLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AcmRenewalEligibilityMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
