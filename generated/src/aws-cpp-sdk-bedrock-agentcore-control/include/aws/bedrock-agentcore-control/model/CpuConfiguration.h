/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/AgentRuntimeArchitecture.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCoreControl {
namespace Model {

/**
 * <p>The CPU configuration for an AgentCore Runtime.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/CpuConfiguration">AWS
 * API Reference</a></p>
 */
class CpuConfiguration {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API CpuConfiguration() = default;
  AWS_BEDROCKAGENTCORECONTROL_API CpuConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API CpuConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The CPU architecture for the AgentCore Runtime.</p>
   */
  inline AgentRuntimeArchitecture GetArchitecture() const { return m_architecture; }
  inline bool ArchitectureHasBeenSet() const { return m_architectureHasBeenSet; }
  inline void SetArchitecture(AgentRuntimeArchitecture value) {
    m_architectureHasBeenSet = true;
    m_architecture = value;
  }
  inline CpuConfiguration& WithArchitecture(AgentRuntimeArchitecture value) {
    SetArchitecture(value);
    return *this;
  }
  ///@}
 private:
  AgentRuntimeArchitecture m_architecture{AgentRuntimeArchitecture::NOT_SET};
  bool m_architectureHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
