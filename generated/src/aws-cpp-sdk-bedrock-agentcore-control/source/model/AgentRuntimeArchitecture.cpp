/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/AgentRuntimeArchitecture.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace AgentRuntimeArchitectureMapper {

static const int ARM64_HASH = HashingUtils::HashString("ARM64");
static const int X86_64_HASH = HashingUtils::HashString("X86_64");

AgentRuntimeArchitecture GetAgentRuntimeArchitectureForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ARM64_HASH) {
    return AgentRuntimeArchitecture::ARM64;
  } else if (hashCode == X86_64_HASH) {
    return AgentRuntimeArchitecture::X86_64;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgentRuntimeArchitecture>(hashCode);
  }

  return AgentRuntimeArchitecture::NOT_SET;
}

Aws::String GetNameForAgentRuntimeArchitecture(AgentRuntimeArchitecture enumValue) {
  switch (enumValue) {
    case AgentRuntimeArchitecture::NOT_SET:
      return {};
    case AgentRuntimeArchitecture::ARM64:
      return "ARM64";
    case AgentRuntimeArchitecture::X86_64:
      return "X86_64";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgentRuntimeArchitectureMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
