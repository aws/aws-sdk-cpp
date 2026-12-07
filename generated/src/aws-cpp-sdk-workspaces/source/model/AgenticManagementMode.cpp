/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AgenticManagementMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AgenticManagementModeMapper {

static const int SELF_MANAGED_HASH = HashingUtils::HashString("SELF_MANAGED");
static const int AMAZON_MANAGED_HASH = HashingUtils::HashString("AMAZON_MANAGED");

AgenticManagementMode GetAgenticManagementModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SELF_MANAGED_HASH) {
    return AgenticManagementMode::SELF_MANAGED;
  } else if (hashCode == AMAZON_MANAGED_HASH) {
    return AgenticManagementMode::AMAZON_MANAGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticManagementMode>(hashCode);
  }

  return AgenticManagementMode::NOT_SET;
}

Aws::String GetNameForAgenticManagementMode(AgenticManagementMode enumValue) {
  switch (enumValue) {
    case AgenticManagementMode::NOT_SET:
      return {};
    case AgenticManagementMode::SELF_MANAGED:
      return "SELF_MANAGED";
    case AgenticManagementMode::AMAZON_MANAGED:
      return "AMAZON_MANAGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticManagementModeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
