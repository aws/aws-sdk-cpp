/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CostSource.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace CostSourceMapper {

static const int ACTUALS_HASH = HashingUtils::HashString("ACTUALS");
static const int LIVE_HASH = HashingUtils::HashString("LIVE");
static const int ESTIMATE_HASH = HashingUtils::HashString("ESTIMATE");
static const int NONE_HASH = HashingUtils::HashString("NONE");

CostSource GetCostSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTUALS_HASH) {
    return CostSource::ACTUALS;
  } else if (hashCode == LIVE_HASH) {
    return CostSource::LIVE;
  } else if (hashCode == ESTIMATE_HASH) {
    return CostSource::ESTIMATE;
  } else if (hashCode == NONE_HASH) {
    return CostSource::NONE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CostSource>(hashCode);
  }

  return CostSource::NOT_SET;
}

Aws::String GetNameForCostSource(CostSource enumValue) {
  switch (enumValue) {
    case CostSource::NOT_SET:
      return {};
    case CostSource::ACTUALS:
      return "ACTUALS";
    case CostSource::LIVE:
      return "LIVE";
    case CostSource::ESTIMATE:
      return "ESTIMATE";
    case CostSource::NONE:
      return "NONE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CostSourceMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
