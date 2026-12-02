/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/AgentRuntimeQuarantineStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace AgentRuntimeQuarantineStatusMapper {

static const int QUARANTINING_HASH = HashingUtils::HashString("QUARANTINING");
static const int QUARANTINED_HASH = HashingUtils::HashString("QUARANTINED");
static const int UNQUARANTINING_HASH = HashingUtils::HashString("UNQUARANTINING");

AgentRuntimeQuarantineStatus GetAgentRuntimeQuarantineStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == QUARANTINING_HASH) {
    return AgentRuntimeQuarantineStatus::QUARANTINING;
  } else if (hashCode == QUARANTINED_HASH) {
    return AgentRuntimeQuarantineStatus::QUARANTINED;
  } else if (hashCode == UNQUARANTINING_HASH) {
    return AgentRuntimeQuarantineStatus::UNQUARANTINING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgentRuntimeQuarantineStatus>(hashCode);
  }

  return AgentRuntimeQuarantineStatus::NOT_SET;
}

Aws::String GetNameForAgentRuntimeQuarantineStatus(AgentRuntimeQuarantineStatus enumValue) {
  switch (enumValue) {
    case AgentRuntimeQuarantineStatus::NOT_SET:
      return {};
    case AgentRuntimeQuarantineStatus::QUARANTINING:
      return "QUARANTINING";
    case AgentRuntimeQuarantineStatus::QUARANTINED:
      return "QUARANTINED";
    case AgentRuntimeQuarantineStatus::UNQUARANTINING:
      return "UNQUARANTINING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgentRuntimeQuarantineStatusMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
