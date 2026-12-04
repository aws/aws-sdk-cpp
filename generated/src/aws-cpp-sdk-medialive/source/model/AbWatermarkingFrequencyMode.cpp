/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/medialive/model/AbWatermarkingFrequencyMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {
namespace AbWatermarkingFrequencyModeMapper {

static const int FRAMES_HASH = HashingUtils::HashString("FRAMES");
static const int MILLISECONDS_HASH = HashingUtils::HashString("MILLISECONDS");
static const int NONE_HASH = HashingUtils::HashString("NONE");
static const int PERIODICAL_HASH = HashingUtils::HashString("PERIODICAL");

AbWatermarkingFrequencyMode GetAbWatermarkingFrequencyModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FRAMES_HASH) {
    return AbWatermarkingFrequencyMode::FRAMES;
  } else if (hashCode == MILLISECONDS_HASH) {
    return AbWatermarkingFrequencyMode::MILLISECONDS;
  } else if (hashCode == NONE_HASH) {
    return AbWatermarkingFrequencyMode::NONE;
  } else if (hashCode == PERIODICAL_HASH) {
    return AbWatermarkingFrequencyMode::PERIODICAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AbWatermarkingFrequencyMode>(hashCode);
  }

  return AbWatermarkingFrequencyMode::NOT_SET;
}

Aws::String GetNameForAbWatermarkingFrequencyMode(AbWatermarkingFrequencyMode enumValue) {
  switch (enumValue) {
    case AbWatermarkingFrequencyMode::NOT_SET:
      return {};
    case AbWatermarkingFrequencyMode::FRAMES:
      return "FRAMES";
    case AbWatermarkingFrequencyMode::MILLISECONDS:
      return "MILLISECONDS";
    case AbWatermarkingFrequencyMode::NONE:
      return "NONE";
    case AbWatermarkingFrequencyMode::PERIODICAL:
      return "PERIODICAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AbWatermarkingFrequencyModeMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
