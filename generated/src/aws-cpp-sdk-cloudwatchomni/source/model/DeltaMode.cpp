/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/DeltaMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace DeltaModeMapper {

static const int ABSOLUTE_HASH = HashingUtils::HashString("ABSOLUTE");
static const int RATIO_HASH = HashingUtils::HashString("RATIO");

DeltaMode GetDeltaModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ABSOLUTE_HASH) {
    return DeltaMode::ABSOLUTE;
  } else if (hashCode == RATIO_HASH) {
    return DeltaMode::RATIO;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeltaMode>(hashCode);
  }

  return DeltaMode::NOT_SET;
}

Aws::String GetNameForDeltaMode(DeltaMode enumValue) {
  switch (enumValue) {
    case DeltaMode::NOT_SET:
      return {};
    case DeltaMode::ABSOLUTE:
      return "ABSOLUTE";
    case DeltaMode::RATIO:
      return "RATIO";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeltaModeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
