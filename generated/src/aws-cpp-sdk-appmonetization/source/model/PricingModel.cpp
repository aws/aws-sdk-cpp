/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PricingModel.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace PricingModelMapper {

static const int FLAT_HASH = HashingUtils::HashString("FLAT");
static const int TIERED_HASH = HashingUtils::HashString("TIERED");
static const int PER_USE_HASH = HashingUtils::HashString("PER_USE");
static const int PER_USE_SPLIT_HASH = HashingUtils::HashString("PER_USE_SPLIT");

PricingModel GetPricingModelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FLAT_HASH) {
    return PricingModel::FLAT;
  } else if (hashCode == TIERED_HASH) {
    return PricingModel::TIERED;
  } else if (hashCode == PER_USE_HASH) {
    return PricingModel::PER_USE;
  } else if (hashCode == PER_USE_SPLIT_HASH) {
    return PricingModel::PER_USE_SPLIT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PricingModel>(hashCode);
  }

  return PricingModel::NOT_SET;
}

Aws::String GetNameForPricingModel(PricingModel enumValue) {
  switch (enumValue) {
    case PricingModel::NOT_SET:
      return {};
    case PricingModel::FLAT:
      return "FLAT";
    case PricingModel::TIERED:
      return "TIERED";
    case PricingModel::PER_USE:
      return "PER_USE";
    case PricingModel::PER_USE_SPLIT:
      return "PER_USE_SPLIT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PricingModelMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
