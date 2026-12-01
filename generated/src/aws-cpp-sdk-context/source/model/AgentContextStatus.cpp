/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/AgentContextStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace AgentContextStatusMapper {

static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

AgentContextStatus GetAgentContextStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATING_HASH) {
    return AgentContextStatus::CREATING;
  } else if (hashCode == ACTIVE_HASH) {
    return AgentContextStatus::ACTIVE;
  } else if (hashCode == UPDATING_HASH) {
    return AgentContextStatus::UPDATING;
  } else if (hashCode == DELETING_HASH) {
    return AgentContextStatus::DELETING;
  } else if (hashCode == FAILED_HASH) {
    return AgentContextStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgentContextStatus>(hashCode);
  }

  return AgentContextStatus::NOT_SET;
}

Aws::String GetNameForAgentContextStatus(AgentContextStatus enumValue) {
  switch (enumValue) {
    case AgentContextStatus::NOT_SET:
      return {};
    case AgentContextStatus::CREATING:
      return "CREATING";
    case AgentContextStatus::ACTIVE:
      return "ACTIVE";
    case AgentContextStatus::UPDATING:
      return "UPDATING";
    case AgentContextStatus::DELETING:
      return "DELETING";
    case AgentContextStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgentContextStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
