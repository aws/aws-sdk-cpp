/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/UpdatePolicyInformationProviderConfiguration.h>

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
 * <p>An update to one third-party guardrail provider on a policy engine. To
 * register the provider or change its configuration, set the
 * <code>providerConfiguration</code> field of this object. To remove the provider
 * from the policy engine, send an empty object.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/UpdatedPolicyInformationProviderConfiguration">AWS
 * API Reference</a></p>
 */
class UpdatedPolicyInformationProviderConfiguration {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API UpdatedPolicyInformationProviderConfiguration() = default;
  AWS_BEDROCKAGENTCORECONTROL_API UpdatedPolicyInformationProviderConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API UpdatedPolicyInformationProviderConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The configuration fields to set for the provider. Omit this field to remove
   * the provider from the policy engine.</p>
   */
  inline const UpdatePolicyInformationProviderConfiguration& GetProviderConfiguration() const { return m_providerConfiguration; }
  inline bool ProviderConfigurationHasBeenSet() const { return m_providerConfigurationHasBeenSet; }
  template <typename ProviderConfigurationT = UpdatePolicyInformationProviderConfiguration>
  void SetProviderConfiguration(ProviderConfigurationT&& value) {
    m_providerConfigurationHasBeenSet = true;
    m_providerConfiguration = std::forward<ProviderConfigurationT>(value);
  }
  template <typename ProviderConfigurationT = UpdatePolicyInformationProviderConfiguration>
  UpdatedPolicyInformationProviderConfiguration& WithProviderConfiguration(ProviderConfigurationT&& value) {
    SetProviderConfiguration(std::forward<ProviderConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  UpdatePolicyInformationProviderConfiguration m_providerConfiguration;
  bool m_providerConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
