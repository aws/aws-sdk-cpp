/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PricingPreferenceOutcome.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace PricingPreferenceOutcomeMapper {

static const int HONORED_HASH = HashingUtils::HashString("HONORED");
static const int NOT_HONORED_HASH = HashingUtils::HashString("NOT_HONORED");
static const int NOT_REQUESTED_HASH = HashingUtils::HashString("NOT_REQUESTED");

PricingPreferenceOutcome GetPricingPreferenceOutcomeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HONORED_HASH) {
    return PricingPreferenceOutcome::HONORED;
  } else if (hashCode == NOT_HONORED_HASH) {
    return PricingPreferenceOutcome::NOT_HONORED;
  } else if (hashCode == NOT_REQUESTED_HASH) {
    return PricingPreferenceOutcome::NOT_REQUESTED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PricingPreferenceOutcome>(hashCode);
  }

  return PricingPreferenceOutcome::NOT_SET;
}

Aws::String GetNameForPricingPreferenceOutcome(PricingPreferenceOutcome enumValue) {
  switch (enumValue) {
    case PricingPreferenceOutcome::NOT_SET:
      return {};
    case PricingPreferenceOutcome::HONORED:
      return "HONORED";
    case PricingPreferenceOutcome::NOT_HONORED:
      return "NOT_HONORED";
    case PricingPreferenceOutcome::NOT_REQUESTED:
      return "NOT_REQUESTED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PricingPreferenceOutcomeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
