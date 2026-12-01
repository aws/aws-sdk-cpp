/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/FreeTierStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace FreeTierStatusMapper {

static const int INCLUDED_HASH = HashingUtils::HashString("INCLUDED");
static const int TRIAL_SUGGESTED_HASH = HashingUtils::HashString("TRIAL_SUGGESTED");
static const int NOT_INCLUDED_HASH = HashingUtils::HashString("NOT_INCLUDED");

FreeTierStatus GetFreeTierStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INCLUDED_HASH) {
    return FreeTierStatus::INCLUDED;
  } else if (hashCode == TRIAL_SUGGESTED_HASH) {
    return FreeTierStatus::TRIAL_SUGGESTED;
  } else if (hashCode == NOT_INCLUDED_HASH) {
    return FreeTierStatus::NOT_INCLUDED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FreeTierStatus>(hashCode);
  }

  return FreeTierStatus::NOT_SET;
}

Aws::String GetNameForFreeTierStatus(FreeTierStatus enumValue) {
  switch (enumValue) {
    case FreeTierStatus::NOT_SET:
      return {};
    case FreeTierStatus::INCLUDED:
      return "INCLUDED";
    case FreeTierStatus::TRIAL_SUGGESTED:
      return "TRIAL_SUGGESTED";
    case FreeTierStatus::NOT_INCLUDED:
      return "NOT_INCLUDED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FreeTierStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
