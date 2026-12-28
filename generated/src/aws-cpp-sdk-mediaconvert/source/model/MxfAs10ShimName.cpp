/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mediaconvert/model/MxfAs10ShimName.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaConvert {
namespace Model {
namespace MxfAs10ShimNameMapper {

static const int HIGH_HD_2014_HASH = HashingUtils::HashString("HIGH_HD_2014");

MxfAs10ShimName GetMxfAs10ShimNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HIGH_HD_2014_HASH) {
    return MxfAs10ShimName::HIGH_HD_2014;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MxfAs10ShimName>(hashCode);
  }

  return MxfAs10ShimName::NOT_SET;
}

Aws::String GetNameForMxfAs10ShimName(MxfAs10ShimName enumValue) {
  switch (enumValue) {
    case MxfAs10ShimName::NOT_SET:
      return {};
    case MxfAs10ShimName::HIGH_HD_2014:
      return "HIGH_HD_2014";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MxfAs10ShimNameMapper
}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
