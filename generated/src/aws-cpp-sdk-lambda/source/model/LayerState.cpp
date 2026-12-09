/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/lambda/model/LayerState.h>

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace LayerStateMapper {

static const int Active_HASH = HashingUtils::HashString("Active");
static const int Deleting_HASH = HashingUtils::HashString("Deleting");
static const int Failed_HASH = HashingUtils::HashString("Failed");
static const int Pending_HASH = HashingUtils::HashString("Pending");

LayerState GetLayerStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == Active_HASH) {
    return LayerState::Active;
  } else if (hashCode == Deleting_HASH) {
    return LayerState::Deleting;
  } else if (hashCode == Failed_HASH) {
    return LayerState::Failed;
  } else if (hashCode == Pending_HASH) {
    return LayerState::Pending;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LayerState>(hashCode);
  }

  return LayerState::NOT_SET;
}

Aws::String GetNameForLayerState(LayerState enumValue) {
  switch (enumValue) {
    case LayerState::NOT_SET:
      return {};
    case LayerState::Active:
      return "Active";
    case LayerState::Deleting:
      return "Deleting";
    case LayerState::Failed:
      return "Failed";
    case LayerState::Pending:
      return "Pending";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LayerStateMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
