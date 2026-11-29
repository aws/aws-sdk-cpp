/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/BillingCycle.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace BillingCycleMapper {

static const int MONTHLY_HASH = HashingUtils::HashString("MONTHLY");
static const int ANNUAL_HASH = HashingUtils::HashString("ANNUAL");
static const int ONE_TIME_HASH = HashingUtils::HashString("ONE_TIME");

BillingCycle GetBillingCycleForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MONTHLY_HASH) {
    return BillingCycle::MONTHLY;
  } else if (hashCode == ANNUAL_HASH) {
    return BillingCycle::ANNUAL;
  } else if (hashCode == ONE_TIME_HASH) {
    return BillingCycle::ONE_TIME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BillingCycle>(hashCode);
  }

  return BillingCycle::NOT_SET;
}

Aws::String GetNameForBillingCycle(BillingCycle enumValue) {
  switch (enumValue) {
    case BillingCycle::NOT_SET:
      return {};
    case BillingCycle::MONTHLY:
      return "MONTHLY";
    case BillingCycle::ANNUAL:
      return "ANNUAL";
    case BillingCycle::ONE_TIME:
      return "ONE_TIME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BillingCycleMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
