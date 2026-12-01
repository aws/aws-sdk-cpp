/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentRolePermissionMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace EnvironmentRolePermissionModeMapper {

static const int SCOPED_HASH = HashingUtils::HashString("SCOPED");
static const int FULL_HASH = HashingUtils::HashString("FULL");

EnvironmentRolePermissionMode GetEnvironmentRolePermissionModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SCOPED_HASH) {
    return EnvironmentRolePermissionMode::SCOPED;
  } else if (hashCode == FULL_HASH) {
    return EnvironmentRolePermissionMode::FULL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EnvironmentRolePermissionMode>(hashCode);
  }

  return EnvironmentRolePermissionMode::NOT_SET;
}

Aws::String GetNameForEnvironmentRolePermissionMode(EnvironmentRolePermissionMode enumValue) {
  switch (enumValue) {
    case EnvironmentRolePermissionMode::NOT_SET:
      return {};
    case EnvironmentRolePermissionMode::SCOPED:
      return "SCOPED";
    case EnvironmentRolePermissionMode::FULL:
      return "FULL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EnvironmentRolePermissionModeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
