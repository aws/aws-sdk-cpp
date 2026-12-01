/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderParameterType.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>Describes a method that you can call on the result of a guardrail check.
 * Methods include <code>allowed</code>, which reports whether a profile check
 * allows the content, and the aggregations <code>maxConfidenceScore</code>,
 * <code>minConfidenceScore</code>, <code>count</code>, and
 * <code>categories</code>. For more information, see <a
 * href="https://docs.aws.amazon.com/bedrock-agentcore/latest/devguide/policy-third-party-guardrails-policies.html#policy-3p-aggregations">Aggregations</a>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/PolicyInformationProviderMethod">AWS
 * API Reference</a></p>
 */
class PolicyInformationProviderMethod {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderMethod() = default;
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderMethod(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderMethod& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of the value that the method is called on.</p>
   */
  inline const PolicyInformationProviderParameterType& GetInputType() const { return m_inputType; }
  inline bool InputTypeHasBeenSet() const { return m_inputTypeHasBeenSet; }
  template <typename InputTypeT = PolicyInformationProviderParameterType>
  void SetInputType(InputTypeT&& value) {
    m_inputTypeHasBeenSet = true;
    m_inputType = std::forward<InputTypeT>(value);
  }
  template <typename InputTypeT = PolicyInformationProviderParameterType>
  PolicyInformationProviderMethod& WithInputType(InputTypeT&& value) {
    SetInputType(std::forward<InputTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The types of the arguments that the method takes, in order. The list is empty
   * when the method takes no arguments.</p>
   */
  inline const Aws::Vector<PolicyInformationProviderParameterType>& GetArgumentTypes() const { return m_argumentTypes; }
  inline bool ArgumentTypesHasBeenSet() const { return m_argumentTypesHasBeenSet; }
  template <typename ArgumentTypesT = Aws::Vector<PolicyInformationProviderParameterType>>
  void SetArgumentTypes(ArgumentTypesT&& value) {
    m_argumentTypesHasBeenSet = true;
    m_argumentTypes = std::forward<ArgumentTypesT>(value);
  }
  template <typename ArgumentTypesT = Aws::Vector<PolicyInformationProviderParameterType>>
  PolicyInformationProviderMethod& WithArgumentTypes(ArgumentTypesT&& value) {
    SetArgumentTypes(std::forward<ArgumentTypesT>(value));
    return *this;
  }
  template <typename ArgumentTypesT = PolicyInformationProviderParameterType>
  PolicyInformationProviderMethod& AddArgumentTypes(ArgumentTypesT&& value) {
    m_argumentTypesHasBeenSet = true;
    m_argumentTypes.emplace_back(std::forward<ArgumentTypesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the value that the method returns.</p>
   */
  inline const PolicyInformationProviderParameterType& GetOutputType() const { return m_outputType; }
  inline bool OutputTypeHasBeenSet() const { return m_outputTypeHasBeenSet; }
  template <typename OutputTypeT = PolicyInformationProviderParameterType>
  void SetOutputType(OutputTypeT&& value) {
    m_outputTypeHasBeenSet = true;
    m_outputType = std::forward<OutputTypeT>(value);
  }
  template <typename OutputTypeT = PolicyInformationProviderParameterType>
  PolicyInformationProviderMethod& WithOutputType(OutputTypeT&& value) {
    SetOutputType(std::forward<OutputTypeT>(value));
    return *this;
  }
  ///@}
 private:
  PolicyInformationProviderParameterType m_inputType;

  Aws::Vector<PolicyInformationProviderParameterType> m_argumentTypes;

  PolicyInformationProviderParameterType m_outputType;
  bool m_inputTypeHasBeenSet = false;
  bool m_argumentTypesHasBeenSet = false;
  bool m_outputTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
