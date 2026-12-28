/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/medialive/model/Ac4CenterMixLevel.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {
namespace Ac4CenterMixLevelMapper {

static const int AUTO_HASH = HashingUtils::HashString("AUTO");
static const int LEVEL_0_0_HASH = HashingUtils::HashString("LEVEL_0_0");
static const int LEVEL_MINUS_1_5_HASH = HashingUtils::HashString("LEVEL_MINUS_1_5");
static const int LEVEL_MINUS_3_0_HASH = HashingUtils::HashString("LEVEL_MINUS_3_0");
static const int LEVEL_MINUS_4_5_HASH = HashingUtils::HashString("LEVEL_MINUS_4_5");
static const int LEVEL_MINUS_6_0_HASH = HashingUtils::HashString("LEVEL_MINUS_6_0");
static const int LEVEL_PLUS_1_5_HASH = HashingUtils::HashString("LEVEL_PLUS_1_5");
static const int LEVEL_PLUS_3_0_HASH = HashingUtils::HashString("LEVEL_PLUS_3_0");

Ac4CenterMixLevel GetAc4CenterMixLevelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTO_HASH) {
    return Ac4CenterMixLevel::AUTO;
  } else if (hashCode == LEVEL_0_0_HASH) {
    return Ac4CenterMixLevel::LEVEL_0_0;
  } else if (hashCode == LEVEL_MINUS_1_5_HASH) {
    return Ac4CenterMixLevel::LEVEL_MINUS_1_5;
  } else if (hashCode == LEVEL_MINUS_3_0_HASH) {
    return Ac4CenterMixLevel::LEVEL_MINUS_3_0;
  } else if (hashCode == LEVEL_MINUS_4_5_HASH) {
    return Ac4CenterMixLevel::LEVEL_MINUS_4_5;
  } else if (hashCode == LEVEL_MINUS_6_0_HASH) {
    return Ac4CenterMixLevel::LEVEL_MINUS_6_0;
  } else if (hashCode == LEVEL_PLUS_1_5_HASH) {
    return Ac4CenterMixLevel::LEVEL_PLUS_1_5;
  } else if (hashCode == LEVEL_PLUS_3_0_HASH) {
    return Ac4CenterMixLevel::LEVEL_PLUS_3_0;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Ac4CenterMixLevel>(hashCode);
  }

  return Ac4CenterMixLevel::NOT_SET;
}

Aws::String GetNameForAc4CenterMixLevel(Ac4CenterMixLevel enumValue) {
  switch (enumValue) {
    case Ac4CenterMixLevel::NOT_SET:
      return {};
    case Ac4CenterMixLevel::AUTO:
      return "AUTO";
    case Ac4CenterMixLevel::LEVEL_0_0:
      return "LEVEL_0_0";
    case Ac4CenterMixLevel::LEVEL_MINUS_1_5:
      return "LEVEL_MINUS_1_5";
    case Ac4CenterMixLevel::LEVEL_MINUS_3_0:
      return "LEVEL_MINUS_3_0";
    case Ac4CenterMixLevel::LEVEL_MINUS_4_5:
      return "LEVEL_MINUS_4_5";
    case Ac4CenterMixLevel::LEVEL_MINUS_6_0:
      return "LEVEL_MINUS_6_0";
    case Ac4CenterMixLevel::LEVEL_PLUS_1_5:
      return "LEVEL_PLUS_1_5";
    case Ac4CenterMixLevel::LEVEL_PLUS_3_0:
      return "LEVEL_PLUS_3_0";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace Ac4CenterMixLevelMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
