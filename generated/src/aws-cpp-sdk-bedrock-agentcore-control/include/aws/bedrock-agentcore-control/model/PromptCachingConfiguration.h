/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/PromptCachingMode.h>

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
 * <p> This configuration controls how prompt caching applies to an evaluator's
 * model calls. </p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/PromptCachingConfiguration">AWS
 * API Reference</a></p>
 */
class PromptCachingConfiguration {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API PromptCachingConfiguration() = default;
  AWS_BEDROCKAGENTCORECONTROL_API PromptCachingConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API PromptCachingConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p> The prompt caching mode for the evaluator's model calls. Valid values
   * are:</p> <ul> <li> <p> <code>MODEL_DEFAULT</code> – The service doesn't add
   * cache points, and the model's own caching behavior applies.</p> </li> <li> <p>
   * <code>SERVICE_MANAGED</code> – The service manages prompt caching for the
   * evaluator's model calls.</p> </li> <li> <p> <code>DISABLED</code> – The service
   * turns off prompt caching for models that support it.</p> </li> </ul>
   */
  inline PromptCachingMode GetMode() const { return m_mode; }
  inline bool ModeHasBeenSet() const { return m_modeHasBeenSet; }
  inline void SetMode(PromptCachingMode value) {
    m_modeHasBeenSet = true;
    m_mode = value;
  }
  inline PromptCachingConfiguration& WithMode(PromptCachingMode value) {
    SetMode(value);
    return *this;
  }
  ///@}
 private:
  PromptCachingMode m_mode{PromptCachingMode::NOT_SET};
  bool m_modeHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
