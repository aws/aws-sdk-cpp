/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/lambda/model/LayerStateFilter.h>

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace LayerStateFilterMapper {

static const int None_HASH = HashingUtils::HashString("None");
static const int Active_HASH = HashingUtils::HashString("Active");
static const int Deleting_HASH = HashingUtils::HashString("Deleting");
static const int Failed_HASH = HashingUtils::HashString("Failed");
static const int Pending_HASH = HashingUtils::HashString("Pending");

LayerStateFilter GetLayerStateFilterForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == None_HASH) {
    return LayerStateFilter::None;
  } else if (hashCode == Active_HASH) {
    return LayerStateFilter::Active;
  } else if (hashCode == Deleting_HASH) {
    return LayerStateFilter::Deleting;
  } else if (hashCode == Failed_HASH) {
    return LayerStateFilter::Failed;
  } else if (hashCode == Pending_HASH) {
    return LayerStateFilter::Pending;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LayerStateFilter>(hashCode);
  }

  return LayerStateFilter::NOT_SET;
}

Aws::String GetNameForLayerStateFilter(LayerStateFilter enumValue) {
  switch (enumValue) {
    case LayerStateFilter::NOT_SET:
      return {};
    case LayerStateFilter::None:
      return "None";
    case LayerStateFilter::Active:
      return "Active";
    case LayerStateFilter::Deleting:
      return "Deleting";
    case LayerStateFilter::Failed:
      return "Failed";
    case LayerStateFilter::Pending:
      return "Pending";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LayerStateFilterMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
