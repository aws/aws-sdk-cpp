/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/medialive/model/AbWatermarkingVmaskPreset.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {
namespace AbWatermarkingVmaskPresetMapper {

static const int CUSTOM_HASH = HashingUtils::HashString("CUSTOM");
static const int LIGHT_HASH = HashingUtils::HashString("LIGHT");
static const int MEDIUM_HASH = HashingUtils::HashString("MEDIUM");
static const int STRONG_HASH = HashingUtils::HashString("STRONG");

AbWatermarkingVmaskPreset GetAbWatermarkingVmaskPresetForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CUSTOM_HASH) {
    return AbWatermarkingVmaskPreset::CUSTOM;
  } else if (hashCode == LIGHT_HASH) {
    return AbWatermarkingVmaskPreset::LIGHT;
  } else if (hashCode == MEDIUM_HASH) {
    return AbWatermarkingVmaskPreset::MEDIUM;
  } else if (hashCode == STRONG_HASH) {
    return AbWatermarkingVmaskPreset::STRONG;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AbWatermarkingVmaskPreset>(hashCode);
  }

  return AbWatermarkingVmaskPreset::NOT_SET;
}

Aws::String GetNameForAbWatermarkingVmaskPreset(AbWatermarkingVmaskPreset enumValue) {
  switch (enumValue) {
    case AbWatermarkingVmaskPreset::NOT_SET:
      return {};
    case AbWatermarkingVmaskPreset::CUSTOM:
      return "CUSTOM";
    case AbWatermarkingVmaskPreset::LIGHT:
      return "LIGHT";
    case AbWatermarkingVmaskPreset::MEDIUM:
      return "MEDIUM";
    case AbWatermarkingVmaskPreset::STRONG:
      return "STRONG";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AbWatermarkingVmaskPresetMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
