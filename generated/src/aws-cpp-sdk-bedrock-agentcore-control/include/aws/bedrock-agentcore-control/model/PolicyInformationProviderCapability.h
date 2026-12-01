/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderMethod.h>
#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderParameterType.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>Describes a check that a guardrail provider offers: the arguments that it
 * takes, the type of its result, and the methods that you can call on the
 * result.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/PolicyInformationProviderCapability">AWS
 * API Reference</a></p>
 */
class PolicyInformationProviderCapability {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderCapability() = default;
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderCapability(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderCapability& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The types of the arguments that the check takes, in order. For example,
   * <code>CheckPoint::Custom</code> takes a profile name as a string, followed by
   * the content to assess as a set.</p>
   */
  inline const Aws::Vector<PolicyInformationProviderParameterType>& GetArgumentTypes() const { return m_argumentTypes; }
  inline bool ArgumentTypesHasBeenSet() const { return m_argumentTypesHasBeenSet; }
  template <typename ArgumentTypesT = Aws::Vector<PolicyInformationProviderParameterType>>
  void SetArgumentTypes(ArgumentTypesT&& value) {
    m_argumentTypesHasBeenSet = true;
    m_argumentTypes = std::forward<ArgumentTypesT>(value);
  }
  template <typename ArgumentTypesT = Aws::Vector<PolicyInformationProviderParameterType>>
  PolicyInformationProviderCapability& WithArgumentTypes(ArgumentTypesT&& value) {
    SetArgumentTypes(std::forward<ArgumentTypesT>(value));
    return *this;
  }
  template <typename ArgumentTypesT = PolicyInformationProviderParameterType>
  PolicyInformationProviderCapability& AddArgumentTypes(ArgumentTypesT&& value) {
    m_argumentTypesHasBeenSet = true;
    m_argumentTypes.emplace_back(std::forward<ArgumentTypesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the result that the check returns.</p>
   */
  inline const PolicyInformationProviderParameterType& GetOutputType() const { return m_outputType; }
  inline bool OutputTypeHasBeenSet() const { return m_outputTypeHasBeenSet; }
  template <typename OutputTypeT = PolicyInformationProviderParameterType>
  void SetOutputType(OutputTypeT&& value) {
    m_outputTypeHasBeenSet = true;
    m_outputType = std::forward<OutputTypeT>(value);
  }
  template <typename OutputTypeT = PolicyInformationProviderParameterType>
  PolicyInformationProviderCapability& WithOutputType(OutputTypeT&& value) {
    SetOutputType(std::forward<OutputTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The methods that you can call on the result of the check, keyed by method
   * name. For example, <code>CheckPoint::Custom</code> offers <code>allowed</code>,
   * and checks with categories offer aggregations such as
   * <code>maxConfidenceScore</code> and <code>count</code>.</p>
   */
  inline const Aws::Map<Aws::String, PolicyInformationProviderMethod>& GetAvailableMethods() const { return m_availableMethods; }
  inline bool AvailableMethodsHasBeenSet() const { return m_availableMethodsHasBeenSet; }
  template <typename AvailableMethodsT = Aws::Map<Aws::String, PolicyInformationProviderMethod>>
  void SetAvailableMethods(AvailableMethodsT&& value) {
    m_availableMethodsHasBeenSet = true;
    m_availableMethods = std::forward<AvailableMethodsT>(value);
  }
  template <typename AvailableMethodsT = Aws::Map<Aws::String, PolicyInformationProviderMethod>>
  PolicyInformationProviderCapability& WithAvailableMethods(AvailableMethodsT&& value) {
    SetAvailableMethods(std::forward<AvailableMethodsT>(value));
    return *this;
  }
  template <typename AvailableMethodsKeyT = Aws::String, typename AvailableMethodsValueT = PolicyInformationProviderMethod>
  PolicyInformationProviderCapability& AddAvailableMethods(AvailableMethodsKeyT&& key, AvailableMethodsValueT&& value) {
    m_availableMethodsHasBeenSet = true;
    m_availableMethods.emplace(std::forward<AvailableMethodsKeyT>(key), std::forward<AvailableMethodsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<PolicyInformationProviderParameterType> m_argumentTypes;

  PolicyInformationProviderParameterType m_outputType;

  Aws::Map<Aws::String, PolicyInformationProviderMethod> m_availableMethods;
  bool m_argumentTypesHasBeenSet = false;
  bool m_outputTypeHasBeenSet = false;
  bool m_availableMethodsHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
