/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/devops-agent/model/AgentSpaceConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DevOpsAgent {
namespace Model {

AgentSpaceConfiguration::AgentSpaceConfiguration(JsonView jsonValue) { *this = jsonValue; }

AgentSpaceConfiguration& AgentSpaceConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("targetAgentSpaceArn")) {
    m_targetAgentSpaceArn = jsonValue.GetString("targetAgentSpaceArn");
    m_targetAgentSpaceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("relationshipType")) {
    m_relationshipType = AgentSpaceRelationshipTypeMapper::GetAgentSpaceRelationshipTypeForName(jsonValue.GetString("relationshipType"));
    m_relationshipTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("targetAgentSpaceName")) {
    m_targetAgentSpaceName = jsonValue.GetString("targetAgentSpaceName");
    m_targetAgentSpaceNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("targetAgentSpaceDescription")) {
    m_targetAgentSpaceDescription = jsonValue.GetString("targetAgentSpaceDescription");
    m_targetAgentSpaceDescriptionHasBeenSet = true;
  }
  return *this;
}

JsonValue AgentSpaceConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_targetAgentSpaceArnHasBeenSet) {
    payload.WithString("targetAgentSpaceArn", m_targetAgentSpaceArn);
  }

  if (m_relationshipTypeHasBeenSet) {
    payload.WithString("relationshipType", AgentSpaceRelationshipTypeMapper::GetNameForAgentSpaceRelationshipType(m_relationshipType));
  }

  if (m_targetAgentSpaceNameHasBeenSet) {
    payload.WithString("targetAgentSpaceName", m_targetAgentSpaceName);
  }

  if (m_targetAgentSpaceDescriptionHasBeenSet) {
    payload.WithString("targetAgentSpaceDescription", m_targetAgentSpaceDescription);
  }

  return payload;
}

}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
