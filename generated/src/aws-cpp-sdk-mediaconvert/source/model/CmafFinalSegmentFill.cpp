/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mediaconvert/model/CmafFinalSegmentFill.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaConvert {
namespace Model {
namespace CmafFinalSegmentFillMapper {

static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");
static const int BLACK_HASH = HashingUtils::HashString("BLACK");
static const int LAST_FRAME_HASH = HashingUtils::HashString("LAST_FRAME");

CmafFinalSegmentFill GetCmafFinalSegmentFillForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DISABLED_HASH) {
    return CmafFinalSegmentFill::DISABLED;
  } else if (hashCode == BLACK_HASH) {
    return CmafFinalSegmentFill::BLACK;
  } else if (hashCode == LAST_FRAME_HASH) {
    return CmafFinalSegmentFill::LAST_FRAME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CmafFinalSegmentFill>(hashCode);
  }

  return CmafFinalSegmentFill::NOT_SET;
}

Aws::String GetNameForCmafFinalSegmentFill(CmafFinalSegmentFill enumValue) {
  switch (enumValue) {
    case CmafFinalSegmentFill::NOT_SET:
      return {};
    case CmafFinalSegmentFill::DISABLED:
      return "DISABLED";
    case CmafFinalSegmentFill::BLACK:
      return "BLACK";
    case CmafFinalSegmentFill::LAST_FRAME:
      return "LAST_FRAME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CmafFinalSegmentFillMapper
}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
