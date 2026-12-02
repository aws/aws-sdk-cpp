/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/devops-agent/model/AgentSpaceRelationshipType.h>

using namespace Aws::Utils;

namespace Aws {
namespace DevOpsAgent {
namespace Model {
namespace AgentSpaceRelationshipTypeMapper {

static const int lead_HASH = HashingUtils::HashString("lead");
static const int member_HASH = HashingUtils::HashString("member");
static const int dependency_HASH = HashingUtils::HashString("dependency");
static const int consumer_HASH = HashingUtils::HashString("consumer");

AgentSpaceRelationshipType GetAgentSpaceRelationshipTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == lead_HASH) {
    return AgentSpaceRelationshipType::lead;
  } else if (hashCode == member_HASH) {
    return AgentSpaceRelationshipType::member;
  } else if (hashCode == dependency_HASH) {
    return AgentSpaceRelationshipType::dependency;
  } else if (hashCode == consumer_HASH) {
    return AgentSpaceRelationshipType::consumer;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgentSpaceRelationshipType>(hashCode);
  }

  return AgentSpaceRelationshipType::NOT_SET;
}

Aws::String GetNameForAgentSpaceRelationshipType(AgentSpaceRelationshipType enumValue) {
  switch (enumValue) {
    case AgentSpaceRelationshipType::NOT_SET:
      return {};
    case AgentSpaceRelationshipType::lead:
      return "lead";
    case AgentSpaceRelationshipType::member:
      return "member";
    case AgentSpaceRelationshipType::dependency:
      return "dependency";
    case AgentSpaceRelationshipType::consumer:
      return "consumer";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgentSpaceRelationshipTypeMapper
}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
