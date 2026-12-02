/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/WorkspaceCategory.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace WorkspaceCategoryMapper {

static const int PERSONAL_HASH = HashingUtils::HashString("PERSONAL");
static const int AGENTIC_HASH = HashingUtils::HashString("AGENTIC");

WorkspaceCategory GetWorkspaceCategoryForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PERSONAL_HASH) {
    return WorkspaceCategory::PERSONAL;
  } else if (hashCode == AGENTIC_HASH) {
    return WorkspaceCategory::AGENTIC;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WorkspaceCategory>(hashCode);
  }

  return WorkspaceCategory::NOT_SET;
}

Aws::String GetNameForWorkspaceCategory(WorkspaceCategory enumValue) {
  switch (enumValue) {
    case WorkspaceCategory::NOT_SET:
      return {};
    case WorkspaceCategory::PERSONAL:
      return "PERSONAL";
    case WorkspaceCategory::AGENTIC:
      return "AGENTIC";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WorkspaceCategoryMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
