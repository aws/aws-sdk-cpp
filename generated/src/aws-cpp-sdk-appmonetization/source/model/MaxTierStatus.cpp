/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/MaxTierStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace MaxTierStatusMapper {

static const int INCLUDED_HASH = HashingUtils::HashString("INCLUDED");
static const int INCLUDED_AS_REQUESTED_HASH = HashingUtils::HashString("INCLUDED_AS_REQUESTED");
static const int NOT_INCLUDED_HASH = HashingUtils::HashString("NOT_INCLUDED");

MaxTierStatus GetMaxTierStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INCLUDED_HASH) {
    return MaxTierStatus::INCLUDED;
  } else if (hashCode == INCLUDED_AS_REQUESTED_HASH) {
    return MaxTierStatus::INCLUDED_AS_REQUESTED;
  } else if (hashCode == NOT_INCLUDED_HASH) {
    return MaxTierStatus::NOT_INCLUDED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MaxTierStatus>(hashCode);
  }

  return MaxTierStatus::NOT_SET;
}

Aws::String GetNameForMaxTierStatus(MaxTierStatus enumValue) {
  switch (enumValue) {
    case MaxTierStatus::NOT_SET:
      return {};
    case MaxTierStatus::INCLUDED:
      return "INCLUDED";
    case MaxTierStatus::INCLUDED_AS_REQUESTED:
      return "INCLUDED_AS_REQUESTED";
    case MaxTierStatus::NOT_INCLUDED:
      return "NOT_INCLUDED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MaxTierStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
