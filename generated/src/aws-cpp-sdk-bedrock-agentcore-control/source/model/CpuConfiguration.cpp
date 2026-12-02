/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/CpuConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

CpuConfiguration::CpuConfiguration(JsonView jsonValue) { *this = jsonValue; }

CpuConfiguration& CpuConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("architecture")) {
    m_architecture = AgentRuntimeArchitectureMapper::GetAgentRuntimeArchitectureForName(jsonValue.GetString("architecture"));
    m_architectureHasBeenSet = true;
  }
  return *this;
}

JsonValue CpuConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_architectureHasBeenSet) {
    payload.WithString("architecture", AgentRuntimeArchitectureMapper::GetNameForAgentRuntimeArchitecture(m_architecture));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
