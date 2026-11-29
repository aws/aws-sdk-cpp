/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PricingModelCaveat.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace PricingModelCaveatMapper {

static const int CLOSE_CALL_HASH = HashingUtils::HashString("CLOSE_CALL");
static const int CHECKOUT_DROP_OFF_HASH = HashingUtils::HashString("CHECKOUT_DROP_OFF");

PricingModelCaveat GetPricingModelCaveatForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CLOSE_CALL_HASH) {
    return PricingModelCaveat::CLOSE_CALL;
  } else if (hashCode == CHECKOUT_DROP_OFF_HASH) {
    return PricingModelCaveat::CHECKOUT_DROP_OFF;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PricingModelCaveat>(hashCode);
  }

  return PricingModelCaveat::NOT_SET;
}

Aws::String GetNameForPricingModelCaveat(PricingModelCaveat enumValue) {
  switch (enumValue) {
    case PricingModelCaveat::NOT_SET:
      return {};
    case PricingModelCaveat::CLOSE_CALL:
      return "CLOSE_CALL";
    case PricingModelCaveat::CHECKOUT_DROP_OFF:
      return "CHECKOUT_DROP_OFF";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PricingModelCaveatMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
