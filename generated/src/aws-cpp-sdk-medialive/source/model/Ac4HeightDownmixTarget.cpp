/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/medialive/model/Ac4HeightDownmixTarget.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {
namespace Ac4HeightDownmixTargetMapper {

static const int AUTO_HASH = HashingUtils::HashString("AUTO");
static const int FRONT_HASH = HashingUtils::HashString("FRONT");
static const int FRONT_AND_SURROUND_HASH = HashingUtils::HashString("FRONT_AND_SURROUND");
static const int SURROUND_HASH = HashingUtils::HashString("SURROUND");

Ac4HeightDownmixTarget GetAc4HeightDownmixTargetForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTO_HASH) {
    return Ac4HeightDownmixTarget::AUTO;
  } else if (hashCode == FRONT_HASH) {
    return Ac4HeightDownmixTarget::FRONT;
  } else if (hashCode == FRONT_AND_SURROUND_HASH) {
    return Ac4HeightDownmixTarget::FRONT_AND_SURROUND;
  } else if (hashCode == SURROUND_HASH) {
    return Ac4HeightDownmixTarget::SURROUND;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Ac4HeightDownmixTarget>(hashCode);
  }

  return Ac4HeightDownmixTarget::NOT_SET;
}

Aws::String GetNameForAc4HeightDownmixTarget(Ac4HeightDownmixTarget enumValue) {
  switch (enumValue) {
    case Ac4HeightDownmixTarget::NOT_SET:
      return {};
    case Ac4HeightDownmixTarget::AUTO:
      return "AUTO";
    case Ac4HeightDownmixTarget::FRONT:
      return "FRONT";
    case Ac4HeightDownmixTarget::FRONT_AND_SURROUND:
      return "FRONT_AND_SURROUND";
    case Ac4HeightDownmixTarget::SURROUND:
      return "SURROUND";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace Ac4HeightDownmixTargetMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
