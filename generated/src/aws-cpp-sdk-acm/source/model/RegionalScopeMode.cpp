/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/RegionalScopeMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace RegionalScopeModeMapper {

static const int ALL_REGIONS_HASH = HashingUtils::HashString("ALL_REGIONS");
static const int INCLUDE_HASH = HashingUtils::HashString("INCLUDE");
static const int EXCLUDE_HASH = HashingUtils::HashString("EXCLUDE");

RegionalScopeMode GetRegionalScopeModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ALL_REGIONS_HASH) {
    return RegionalScopeMode::ALL_REGIONS;
  } else if (hashCode == INCLUDE_HASH) {
    return RegionalScopeMode::INCLUDE;
  } else if (hashCode == EXCLUDE_HASH) {
    return RegionalScopeMode::EXCLUDE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RegionalScopeMode>(hashCode);
  }

  return RegionalScopeMode::NOT_SET;
}

Aws::String GetNameForRegionalScopeMode(RegionalScopeMode enumValue) {
  switch (enumValue) {
    case RegionalScopeMode::NOT_SET:
      return {};
    case RegionalScopeMode::ALL_REGIONS:
      return "ALL_REGIONS";
    case RegionalScopeMode::INCLUDE:
      return "INCLUDE";
    case RegionalScopeMode::EXCLUDE:
      return "EXCLUDE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RegionalScopeModeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
