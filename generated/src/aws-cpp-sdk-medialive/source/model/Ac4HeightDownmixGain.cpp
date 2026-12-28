/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/medialive/model/Ac4HeightDownmixGain.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {
namespace Ac4HeightDownmixGainMapper {

static const int AUTO_HASH = HashingUtils::HashString("AUTO");
static const int GAIN_0_0_HASH = HashingUtils::HashString("GAIN_0_0");
static const int GAIN_MINUS_12_0_HASH = HashingUtils::HashString("GAIN_MINUS_12_0");
static const int GAIN_MINUS_1_5_HASH = HashingUtils::HashString("GAIN_MINUS_1_5");
static const int GAIN_MINUS_3_0_HASH = HashingUtils::HashString("GAIN_MINUS_3_0");
static const int GAIN_MINUS_4_5_HASH = HashingUtils::HashString("GAIN_MINUS_4_5");
static const int GAIN_MINUS_6_0_HASH = HashingUtils::HashString("GAIN_MINUS_6_0");
static const int GAIN_MINUS_9_0_HASH = HashingUtils::HashString("GAIN_MINUS_9_0");
static const int GAIN_MINUS_INF_HASH = HashingUtils::HashString("GAIN_MINUS_INF");

Ac4HeightDownmixGain GetAc4HeightDownmixGainForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTO_HASH) {
    return Ac4HeightDownmixGain::AUTO;
  } else if (hashCode == GAIN_0_0_HASH) {
    return Ac4HeightDownmixGain::GAIN_0_0;
  } else if (hashCode == GAIN_MINUS_12_0_HASH) {
    return Ac4HeightDownmixGain::GAIN_MINUS_12_0;
  } else if (hashCode == GAIN_MINUS_1_5_HASH) {
    return Ac4HeightDownmixGain::GAIN_MINUS_1_5;
  } else if (hashCode == GAIN_MINUS_3_0_HASH) {
    return Ac4HeightDownmixGain::GAIN_MINUS_3_0;
  } else if (hashCode == GAIN_MINUS_4_5_HASH) {
    return Ac4HeightDownmixGain::GAIN_MINUS_4_5;
  } else if (hashCode == GAIN_MINUS_6_0_HASH) {
    return Ac4HeightDownmixGain::GAIN_MINUS_6_0;
  } else if (hashCode == GAIN_MINUS_9_0_HASH) {
    return Ac4HeightDownmixGain::GAIN_MINUS_9_0;
  } else if (hashCode == GAIN_MINUS_INF_HASH) {
    return Ac4HeightDownmixGain::GAIN_MINUS_INF;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Ac4HeightDownmixGain>(hashCode);
  }

  return Ac4HeightDownmixGain::NOT_SET;
}

Aws::String GetNameForAc4HeightDownmixGain(Ac4HeightDownmixGain enumValue) {
  switch (enumValue) {
    case Ac4HeightDownmixGain::NOT_SET:
      return {};
    case Ac4HeightDownmixGain::AUTO:
      return "AUTO";
    case Ac4HeightDownmixGain::GAIN_0_0:
      return "GAIN_0_0";
    case Ac4HeightDownmixGain::GAIN_MINUS_12_0:
      return "GAIN_MINUS_12_0";
    case Ac4HeightDownmixGain::GAIN_MINUS_1_5:
      return "GAIN_MINUS_1_5";
    case Ac4HeightDownmixGain::GAIN_MINUS_3_0:
      return "GAIN_MINUS_3_0";
    case Ac4HeightDownmixGain::GAIN_MINUS_4_5:
      return "GAIN_MINUS_4_5";
    case Ac4HeightDownmixGain::GAIN_MINUS_6_0:
      return "GAIN_MINUS_6_0";
    case Ac4HeightDownmixGain::GAIN_MINUS_9_0:
      return "GAIN_MINUS_9_0";
    case Ac4HeightDownmixGain::GAIN_MINUS_INF:
      return "GAIN_MINUS_INF";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace Ac4HeightDownmixGainMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
