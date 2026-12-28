/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/medialive/model/Ac4SurroundMixLevel.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {
namespace Ac4SurroundMixLevelMapper {

static const int AUTO_HASH = HashingUtils::HashString("AUTO");
static const int LEVEL_0_0_HASH = HashingUtils::HashString("LEVEL_0_0");
static const int LEVEL_MINUS_1_5_HASH = HashingUtils::HashString("LEVEL_MINUS_1_5");
static const int LEVEL_MINUS_3_0_HASH = HashingUtils::HashString("LEVEL_MINUS_3_0");
static const int LEVEL_MINUS_4_5_HASH = HashingUtils::HashString("LEVEL_MINUS_4_5");
static const int LEVEL_MINUS_6_0_HASH = HashingUtils::HashString("LEVEL_MINUS_6_0");
static const int LEVEL_MINUS_INF_HASH = HashingUtils::HashString("LEVEL_MINUS_INF");

Ac4SurroundMixLevel GetAc4SurroundMixLevelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTO_HASH) {
    return Ac4SurroundMixLevel::AUTO;
  } else if (hashCode == LEVEL_0_0_HASH) {
    return Ac4SurroundMixLevel::LEVEL_0_0;
  } else if (hashCode == LEVEL_MINUS_1_5_HASH) {
    return Ac4SurroundMixLevel::LEVEL_MINUS_1_5;
  } else if (hashCode == LEVEL_MINUS_3_0_HASH) {
    return Ac4SurroundMixLevel::LEVEL_MINUS_3_0;
  } else if (hashCode == LEVEL_MINUS_4_5_HASH) {
    return Ac4SurroundMixLevel::LEVEL_MINUS_4_5;
  } else if (hashCode == LEVEL_MINUS_6_0_HASH) {
    return Ac4SurroundMixLevel::LEVEL_MINUS_6_0;
  } else if (hashCode == LEVEL_MINUS_INF_HASH) {
    return Ac4SurroundMixLevel::LEVEL_MINUS_INF;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Ac4SurroundMixLevel>(hashCode);
  }

  return Ac4SurroundMixLevel::NOT_SET;
}

Aws::String GetNameForAc4SurroundMixLevel(Ac4SurroundMixLevel enumValue) {
  switch (enumValue) {
    case Ac4SurroundMixLevel::NOT_SET:
      return {};
    case Ac4SurroundMixLevel::AUTO:
      return "AUTO";
    case Ac4SurroundMixLevel::LEVEL_0_0:
      return "LEVEL_0_0";
    case Ac4SurroundMixLevel::LEVEL_MINUS_1_5:
      return "LEVEL_MINUS_1_5";
    case Ac4SurroundMixLevel::LEVEL_MINUS_3_0:
      return "LEVEL_MINUS_3_0";
    case Ac4SurroundMixLevel::LEVEL_MINUS_4_5:
      return "LEVEL_MINUS_4_5";
    case Ac4SurroundMixLevel::LEVEL_MINUS_6_0:
      return "LEVEL_MINUS_6_0";
    case Ac4SurroundMixLevel::LEVEL_MINUS_INF:
      return "LEVEL_MINUS_INF";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace Ac4SurroundMixLevelMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
