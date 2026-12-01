/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/UsageSpread.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace UsageSpreadMapper {

static const int SIMILAR_HASH = HashingUtils::HashString("SIMILAR");
static const int NORMAL_HASH = HashingUtils::HashString("NORMAL");
static const int VARIED_HASH = HashingUtils::HashString("VARIED");
static const int EXTREME_HASH = HashingUtils::HashString("EXTREME");

UsageSpread GetUsageSpreadForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SIMILAR_HASH) {
    return UsageSpread::SIMILAR;
  } else if (hashCode == NORMAL_HASH) {
    return UsageSpread::NORMAL;
  } else if (hashCode == VARIED_HASH) {
    return UsageSpread::VARIED;
  } else if (hashCode == EXTREME_HASH) {
    return UsageSpread::EXTREME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<UsageSpread>(hashCode);
  }

  return UsageSpread::NOT_SET;
}

Aws::String GetNameForUsageSpread(UsageSpread enumValue) {
  switch (enumValue) {
    case UsageSpread::NOT_SET:
      return {};
    case UsageSpread::SIMILAR:
      return "SIMILAR";
    case UsageSpread::NORMAL:
      return "NORMAL";
    case UsageSpread::VARIED:
      return "VARIED";
    case UsageSpread::EXTREME:
      return "EXTREME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace UsageSpreadMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
