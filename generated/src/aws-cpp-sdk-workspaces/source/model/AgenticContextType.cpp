/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AgenticContextType.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AgenticContextTypeMapper {

static const int STEERING_HASH = HashingUtils::HashString("STEERING");
static const int SKILL_HASH = HashingUtils::HashString("SKILL");
static const int WORKFLOW_HASH = HashingUtils::HashString("WORKFLOW");

AgenticContextType GetAgenticContextTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == STEERING_HASH) {
    return AgenticContextType::STEERING;
  } else if (hashCode == SKILL_HASH) {
    return AgenticContextType::SKILL;
  } else if (hashCode == WORKFLOW_HASH) {
    return AgenticContextType::WORKFLOW;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticContextType>(hashCode);
  }

  return AgenticContextType::NOT_SET;
}

Aws::String GetNameForAgenticContextType(AgenticContextType enumValue) {
  switch (enumValue) {
    case AgenticContextType::NOT_SET:
      return {};
    case AgenticContextType::STEERING:
      return "STEERING";
    case AgenticContextType::SKILL:
      return "SKILL";
    case AgenticContextType::WORKFLOW:
      return "WORKFLOW";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticContextTypeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
