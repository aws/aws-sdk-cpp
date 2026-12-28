/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mediaconvert/model/DashIsoFinalSegmentFill.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaConvert {
namespace Model {
namespace DashIsoFinalSegmentFillMapper {

static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");
static const int BLACK_HASH = HashingUtils::HashString("BLACK");
static const int LAST_FRAME_HASH = HashingUtils::HashString("LAST_FRAME");

DashIsoFinalSegmentFill GetDashIsoFinalSegmentFillForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DISABLED_HASH) {
    return DashIsoFinalSegmentFill::DISABLED;
  } else if (hashCode == BLACK_HASH) {
    return DashIsoFinalSegmentFill::BLACK;
  } else if (hashCode == LAST_FRAME_HASH) {
    return DashIsoFinalSegmentFill::LAST_FRAME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DashIsoFinalSegmentFill>(hashCode);
  }

  return DashIsoFinalSegmentFill::NOT_SET;
}

Aws::String GetNameForDashIsoFinalSegmentFill(DashIsoFinalSegmentFill enumValue) {
  switch (enumValue) {
    case DashIsoFinalSegmentFill::NOT_SET:
      return {};
    case DashIsoFinalSegmentFill::DISABLED:
      return "DISABLED";
    case DashIsoFinalSegmentFill::BLACK:
      return "BLACK";
    case DashIsoFinalSegmentFill::LAST_FRAME:
      return "LAST_FRAME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DashIsoFinalSegmentFillMapper
}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
