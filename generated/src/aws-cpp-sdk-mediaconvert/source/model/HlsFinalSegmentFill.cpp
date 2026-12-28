/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mediaconvert/model/HlsFinalSegmentFill.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaConvert {
namespace Model {
namespace HlsFinalSegmentFillMapper {

static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");
static const int BLACK_HASH = HashingUtils::HashString("BLACK");
static const int LAST_FRAME_HASH = HashingUtils::HashString("LAST_FRAME");

HlsFinalSegmentFill GetHlsFinalSegmentFillForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DISABLED_HASH) {
    return HlsFinalSegmentFill::DISABLED;
  } else if (hashCode == BLACK_HASH) {
    return HlsFinalSegmentFill::BLACK;
  } else if (hashCode == LAST_FRAME_HASH) {
    return HlsFinalSegmentFill::LAST_FRAME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<HlsFinalSegmentFill>(hashCode);
  }

  return HlsFinalSegmentFill::NOT_SET;
}

Aws::String GetNameForHlsFinalSegmentFill(HlsFinalSegmentFill enumValue) {
  switch (enumValue) {
    case HlsFinalSegmentFill::NOT_SET:
      return {};
    case HlsFinalSegmentFill::DISABLED:
      return "DISABLED";
    case HlsFinalSegmentFill::BLACK:
      return "BLACK";
    case HlsFinalSegmentFill::LAST_FRAME:
      return "LAST_FRAME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace HlsFinalSegmentFillMapper
}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
