/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/devops-agent/DevOpsAgent_EXPORTS.h>

namespace Aws {
namespace DevOpsAgent {
namespace Model {
enum class AgentSpaceRelationshipType { NOT_SET, lead, member, dependency, consumer };

namespace AgentSpaceRelationshipTypeMapper {
AWS_DEVOPSAGENT_API AgentSpaceRelationshipType GetAgentSpaceRelationshipTypeForName(const Aws::String& name);

AWS_DEVOPSAGENT_API Aws::String GetNameForAgentSpaceRelationshipType(AgentSpaceRelationshipType value);
}  // namespace AgentSpaceRelationshipTypeMapper
}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
