/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControlRequest.h>
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/AuthorizerConfiguration.h>
#include <aws/bedrock-agentcore-control/model/AuthorizerType.h>
#include <aws/bedrock-agentcore-control/model/CustomTransformConfiguration.h>
#include <aws/bedrock-agentcore-control/model/DomainOverride.h>
#include <aws/bedrock-agentcore-control/model/ExceptionLevel.h>
#include <aws/bedrock-agentcore-control/model/GatewayInterceptorConfiguration.h>
#include <aws/bedrock-agentcore-control/model/GatewayPolicyEngineConfiguration.h>
#include <aws/bedrock-agentcore-control/model/GatewayProtocolConfiguration.h>
#include <aws/bedrock-agentcore-control/model/GatewayProtocolType.h>
#include <aws/bedrock-agentcore-control/model/WafConfiguration.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

/**
 */
class UpdateGatewayRequest : public BedrockAgentCoreControlRequest {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API UpdateGatewayRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateGateway"; }

  AWS_BEDROCKAGENTCORECONTROL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the gateway to update.</p>
   */
  inline const Aws::String& GetGatewayIdentifier() const { return m_gatewayIdentifier; }
  inline bool GatewayIdentifierHasBeenSet() const { return m_gatewayIdentifierHasBeenSet; }
  template <typename GatewayIdentifierT = Aws::String>
  void SetGatewayIdentifier(GatewayIdentifierT&& value) {
    m_gatewayIdentifierHasBeenSet = true;
    m_gatewayIdentifier = std::forward<GatewayIdentifierT>(value);
  }
  template <typename GatewayIdentifierT = Aws::String>
  UpdateGatewayRequest& WithGatewayIdentifier(GatewayIdentifierT&& value) {
    SetGatewayIdentifier(std::forward<GatewayIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the gateway. This name must be the same as the one when the
   * gateway was created.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateGatewayRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated description for the gateway.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateGatewayRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated IAM role ARN that provides permissions for the gateway.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  UpdateGatewayRequest& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated protocol type for the gateway.</p>
   */
  inline GatewayProtocolType GetProtocolType() const { return m_protocolType; }
  inline bool ProtocolTypeHasBeenSet() const { return m_protocolTypeHasBeenSet; }
  inline void SetProtocolType(GatewayProtocolType value) {
    m_protocolTypeHasBeenSet = true;
    m_protocolType = value;
  }
  inline UpdateGatewayRequest& WithProtocolType(GatewayProtocolType value) {
    SetProtocolType(value);
    return *this;
  }
  ///@}

  ///@{

  inline const GatewayProtocolConfiguration& GetProtocolConfiguration() const { return m_protocolConfiguration; }
  inline bool ProtocolConfigurationHasBeenSet() const { return m_protocolConfigurationHasBeenSet; }
  template <typename ProtocolConfigurationT = GatewayProtocolConfiguration>
  void SetProtocolConfiguration(ProtocolConfigurationT&& value) {
    m_protocolConfigurationHasBeenSet = true;
    m_protocolConfiguration = std::forward<ProtocolConfigurationT>(value);
  }
  template <typename ProtocolConfigurationT = GatewayProtocolConfiguration>
  UpdateGatewayRequest& WithProtocolConfiguration(ProtocolConfigurationT&& value) {
    SetProtocolConfiguration(std::forward<ProtocolConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated authorizer type for the gateway.</p>
   */
  inline AuthorizerType GetAuthorizerType() const { return m_authorizerType; }
  inline bool AuthorizerTypeHasBeenSet() const { return m_authorizerTypeHasBeenSet; }
  inline void SetAuthorizerType(AuthorizerType value) {
    m_authorizerTypeHasBeenSet = true;
    m_authorizerType = value;
  }
  inline UpdateGatewayRequest& WithAuthorizerType(AuthorizerType value) {
    SetAuthorizerType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated authorizer configuration for the gateway.</p>
   */
  inline const AuthorizerConfiguration& GetAuthorizerConfiguration() const { return m_authorizerConfiguration; }
  inline bool AuthorizerConfigurationHasBeenSet() const { return m_authorizerConfigurationHasBeenSet; }
  template <typename AuthorizerConfigurationT = AuthorizerConfiguration>
  void SetAuthorizerConfiguration(AuthorizerConfigurationT&& value) {
    m_authorizerConfigurationHasBeenSet = true;
    m_authorizerConfiguration = std::forward<AuthorizerConfigurationT>(value);
  }
  template <typename AuthorizerConfigurationT = AuthorizerConfiguration>
  UpdateGatewayRequest& WithAuthorizerConfiguration(AuthorizerConfigurationT&& value) {
    SetAuthorizerConfiguration(std::forward<AuthorizerConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated ARN of the KMS key used to encrypt the gateway.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  inline bool KmsKeyArnHasBeenSet() const { return m_kmsKeyArnHasBeenSet; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  UpdateGatewayRequest& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated custom transformation configuration for the gateway. This
   * configuration defines how the gateway transforms requests and responses.</p>
   */
  inline const CustomTransformConfiguration& GetCustomTransformConfiguration() const { return m_customTransformConfiguration; }
  inline bool CustomTransformConfigurationHasBeenSet() const { return m_customTransformConfigurationHasBeenSet; }
  template <typename CustomTransformConfigurationT = CustomTransformConfiguration>
  void SetCustomTransformConfiguration(CustomTransformConfigurationT&& value) {
    m_customTransformConfigurationHasBeenSet = true;
    m_customTransformConfiguration = std::forward<CustomTransformConfigurationT>(value);
  }
  template <typename CustomTransformConfigurationT = CustomTransformConfiguration>
  UpdateGatewayRequest& WithCustomTransformConfiguration(CustomTransformConfigurationT&& value) {
    SetCustomTransformConfiguration(std::forward<CustomTransformConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated interceptor configurations for the gateway.</p>
   */
  inline const Aws::Vector<GatewayInterceptorConfiguration>& GetInterceptorConfigurations() const { return m_interceptorConfigurations; }
  inline bool InterceptorConfigurationsHasBeenSet() const { return m_interceptorConfigurationsHasBeenSet; }
  template <typename InterceptorConfigurationsT = Aws::Vector<GatewayInterceptorConfiguration>>
  void SetInterceptorConfigurations(InterceptorConfigurationsT&& value) {
    m_interceptorConfigurationsHasBeenSet = true;
    m_interceptorConfigurations = std::forward<InterceptorConfigurationsT>(value);
  }
  template <typename InterceptorConfigurationsT = Aws::Vector<GatewayInterceptorConfiguration>>
  UpdateGatewayRequest& WithInterceptorConfigurations(InterceptorConfigurationsT&& value) {
    SetInterceptorConfigurations(std::forward<InterceptorConfigurationsT>(value));
    return *this;
  }
  template <typename InterceptorConfigurationsT = GatewayInterceptorConfiguration>
  UpdateGatewayRequest& AddInterceptorConfigurations(InterceptorConfigurationsT&& value) {
    m_interceptorConfigurationsHasBeenSet = true;
    m_interceptorConfigurations.emplace_back(std::forward<InterceptorConfigurationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated policy engine configuration for the gateway. A policy engine is a
   * collection of policies that evaluates and authorizes agent tool calls. When
   * associated with a gateway, the policy engine intercepts all agent requests and
   * determines whether to allow or deny each action based on the defined
   * policies.</p>
   */
  inline const GatewayPolicyEngineConfiguration& GetPolicyEngineConfiguration() const { return m_policyEngineConfiguration; }
  inline bool PolicyEngineConfigurationHasBeenSet() const { return m_policyEngineConfigurationHasBeenSet; }
  template <typename PolicyEngineConfigurationT = GatewayPolicyEngineConfiguration>
  void SetPolicyEngineConfiguration(PolicyEngineConfigurationT&& value) {
    m_policyEngineConfigurationHasBeenSet = true;
    m_policyEngineConfiguration = std::forward<PolicyEngineConfigurationT>(value);
  }
  template <typename PolicyEngineConfigurationT = GatewayPolicyEngineConfiguration>
  UpdateGatewayRequest& WithPolicyEngineConfiguration(PolicyEngineConfigurationT&& value) {
    SetPolicyEngineConfiguration(std::forward<PolicyEngineConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The level of detail in error messages returned when invoking the gateway.</p>
   * <ul> <li> <p>If the value is <code>DEBUG</code>, granular exception messages are
   * returned to help a user debug the gateway.</p> </li> <li> <p>If the value is
   * omitted, a generic error message is returned to the end user.</p> </li> </ul>
   */
  inline ExceptionLevel GetExceptionLevel() const { return m_exceptionLevel; }
  inline bool ExceptionLevelHasBeenSet() const { return m_exceptionLevelHasBeenSet; }
  inline void SetExceptionLevel(ExceptionLevel value) {
    m_exceptionLevelHasBeenSet = true;
    m_exceptionLevel = value;
  }
  inline UpdateGatewayRequest& WithExceptionLevel(ExceptionLevel value) {
    SetExceptionLevel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated Amazon Web Services WAF configuration for the gateway.</p>
   */
  inline const WafConfiguration& GetWafConfiguration() const { return m_wafConfiguration; }
  inline bool WafConfigurationHasBeenSet() const { return m_wafConfigurationHasBeenSet; }
  template <typename WafConfigurationT = WafConfiguration>
  void SetWafConfiguration(WafConfigurationT&& value) {
    m_wafConfigurationHasBeenSet = true;
    m_wafConfiguration = std::forward<WafConfigurationT>(value);
  }
  template <typename WafConfigurationT = WafConfiguration>
  UpdateGatewayRequest& WithWafConfiguration(WafConfigurationT&& value) {
    SetWafConfiguration(std::forward<WafConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated public domain names that the gateway advertises in its OAuth
   * discovery URLs instead of the inbound Host header. Specify this when clients
   * reach the gateway through your own proxy or custom domain.</p>
   */
  inline const DomainOverride& GetDomainOverride() const { return m_domainOverride; }
  inline bool DomainOverrideHasBeenSet() const { return m_domainOverrideHasBeenSet; }
  template <typename DomainOverrideT = DomainOverride>
  void SetDomainOverride(DomainOverrideT&& value) {
    m_domainOverrideHasBeenSet = true;
    m_domainOverride = std::forward<DomainOverrideT>(value);
  }
  template <typename DomainOverrideT = DomainOverride>
  UpdateGatewayRequest& WithDomainOverride(DomainOverrideT&& value) {
    SetDomainOverride(std::forward<DomainOverrideT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated Amazon Resource Name (ARN) of the IAM workload identity template
   * for the gateway. The template defines the workload identity format of the
   * gateway and grants permission for the gateway to render the workload
   * identity.</p>
   */
  inline const Aws::String& GetWorkloadIdentityTemplateArn() const { return m_workloadIdentityTemplateArn; }
  inline bool WorkloadIdentityTemplateArnHasBeenSet() const { return m_workloadIdentityTemplateArnHasBeenSet; }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  void SetWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    m_workloadIdentityTemplateArnHasBeenSet = true;
    m_workloadIdentityTemplateArn = std::forward<WorkloadIdentityTemplateArnT>(value);
  }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  UpdateGatewayRequest& WithWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    SetWorkloadIdentityTemplateArn(std::forward<WorkloadIdentityTemplateArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_gatewayIdentifier;

  Aws::String m_name;

  Aws::String m_description;

  Aws::String m_roleArn;

  GatewayProtocolType m_protocolType{GatewayProtocolType::NOT_SET};

  GatewayProtocolConfiguration m_protocolConfiguration;

  AuthorizerType m_authorizerType{AuthorizerType::NOT_SET};

  AuthorizerConfiguration m_authorizerConfiguration;

  Aws::String m_kmsKeyArn;

  CustomTransformConfiguration m_customTransformConfiguration;

  Aws::Vector<GatewayInterceptorConfiguration> m_interceptorConfigurations;

  GatewayPolicyEngineConfiguration m_policyEngineConfiguration;

  ExceptionLevel m_exceptionLevel{ExceptionLevel::NOT_SET};

  WafConfiguration m_wafConfiguration;

  DomainOverride m_domainOverride;

  Aws::String m_workloadIdentityTemplateArn;
  bool m_gatewayIdentifierHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_protocolTypeHasBeenSet = false;
  bool m_protocolConfigurationHasBeenSet = false;
  bool m_authorizerTypeHasBeenSet = false;
  bool m_authorizerConfigurationHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_customTransformConfigurationHasBeenSet = false;
  bool m_interceptorConfigurationsHasBeenSet = false;
  bool m_policyEngineConfigurationHasBeenSet = false;
  bool m_exceptionLevelHasBeenSet = false;
  bool m_wafConfigurationHasBeenSet = false;
  bool m_domainOverrideHasBeenSet = false;
  bool m_workloadIdentityTemplateArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
