/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/FocusMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace FocusModeMapper {

static const int COMPREHENSIVE_HASH = HashingUtils::HashString("COMPREHENSIVE");
static const int FOCUSED_HASH = HashingUtils::HashString("FOCUSED");

FocusMode GetFocusModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == COMPREHENSIVE_HASH) {
    return FocusMode::COMPREHENSIVE;
  } else if (hashCode == FOCUSED_HASH) {
    return FocusMode::FOCUSED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FocusMode>(hashCode);
  }

  return FocusMode::NOT_SET;
}

Aws::String GetNameForFocusMode(FocusMode enumValue) {
  switch (enumValue) {
    case FocusMode::NOT_SET:
      return {};
    case FocusMode::COMPREHENSIVE:
      return "COMPREHENSIVE";
    case FocusMode::FOCUSED:
      return "FOCUSED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FocusModeMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
