/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/AgentCoreGatewayProtocolType.h>
#include <aws/agent-registry-control/model/AuthorizerConfiguration.h>
#include <aws/agent-registry-control/model/WorkloadIdentityDetails.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AgentRegistryControl {
namespace Model {

/**
 * <p>The source details for a registry record that was auto-detected from an
 * Amazon Bedrock AgentCore Gateway resource.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/AgentCoreGatewaySourceDetails">AWS
 * API Reference</a></p>
 */
class AgentCoreGatewaySourceDetails {
 public:
  AWS_AGENTREGISTRYCONTROL_API AgentCoreGatewaySourceDetails() = default;
  AWS_AGENTREGISTRYCONTROL_API AgentCoreGatewaySourceDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API AgentCoreGatewaySourceDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The protocol type of the AgentCore Gateway resource that the registry record
   * was detected from, for example <code>MCP</code>.</p>
   */
  inline AgentCoreGatewayProtocolType GetProtocolType() const { return m_protocolType; }
  inline bool ProtocolTypeHasBeenSet() const { return m_protocolTypeHasBeenSet; }
  inline void SetProtocolType(AgentCoreGatewayProtocolType value) {
    m_protocolTypeHasBeenSet = true;
    m_protocolType = value;
  }
  inline AgentCoreGatewaySourceDetails& WithProtocolType(AgentCoreGatewayProtocolType value) {
    SetProtocolType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of authorizer configured on the AgentCore Gateway resource that the
   * registry record was detected from.</p>
   */
  inline const Aws::String& GetAuthorizerType() const { return m_authorizerType; }
  inline bool AuthorizerTypeHasBeenSet() const { return m_authorizerTypeHasBeenSet; }
  template <typename AuthorizerTypeT = Aws::String>
  void SetAuthorizerType(AuthorizerTypeT&& value) {
    m_authorizerTypeHasBeenSet = true;
    m_authorizerType = std::forward<AuthorizerTypeT>(value);
  }
  template <typename AuthorizerTypeT = Aws::String>
  AgentCoreGatewaySourceDetails& WithAuthorizerType(AuthorizerTypeT&& value) {
    SetAuthorizerType(std::forward<AuthorizerTypeT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const AuthorizerConfiguration& GetAuthorizerConfiguration() const { return m_authorizerConfiguration; }
  inline bool AuthorizerConfigurationHasBeenSet() const { return m_authorizerConfigurationHasBeenSet; }
  template <typename AuthorizerConfigurationT = AuthorizerConfiguration>
  void SetAuthorizerConfiguration(AuthorizerConfigurationT&& value) {
    m_authorizerConfigurationHasBeenSet = true;
    m_authorizerConfiguration = std::forward<AuthorizerConfigurationT>(value);
  }
  template <typename AuthorizerConfigurationT = AuthorizerConfiguration>
  AgentCoreGatewaySourceDetails& WithAuthorizerConfiguration(AuthorizerConfigurationT&& value) {
    SetAuthorizerConfiguration(std::forward<AuthorizerConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The workload identity details for the AgentCore Gateway resource. Present
   * when the gateway has a workload identity configured.</p>
   */
  inline const WorkloadIdentityDetails& GetWorkloadIdentityDetails() const { return m_workloadIdentityDetails; }
  inline bool WorkloadIdentityDetailsHasBeenSet() const { return m_workloadIdentityDetailsHasBeenSet; }
  template <typename WorkloadIdentityDetailsT = WorkloadIdentityDetails>
  void SetWorkloadIdentityDetails(WorkloadIdentityDetailsT&& value) {
    m_workloadIdentityDetailsHasBeenSet = true;
    m_workloadIdentityDetails = std::forward<WorkloadIdentityDetailsT>(value);
  }
  template <typename WorkloadIdentityDetailsT = WorkloadIdentityDetails>
  AgentCoreGatewaySourceDetails& WithWorkloadIdentityDetails(WorkloadIdentityDetailsT&& value) {
    SetWorkloadIdentityDetails(std::forward<WorkloadIdentityDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM workload identity template
   * associated with the AgentCore Gateway resource. Present when the gateway has a
   * workload identity template configured. Otherwise, this field is absent.</p>
   */
  inline const Aws::String& GetWorkloadIdentityTemplateArn() const { return m_workloadIdentityTemplateArn; }
  inline bool WorkloadIdentityTemplateArnHasBeenSet() const { return m_workloadIdentityTemplateArnHasBeenSet; }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  void SetWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    m_workloadIdentityTemplateArnHasBeenSet = true;
    m_workloadIdentityTemplateArn = std::forward<WorkloadIdentityTemplateArnT>(value);
  }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  AgentCoreGatewaySourceDetails& WithWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    SetWorkloadIdentityTemplateArn(std::forward<WorkloadIdentityTemplateArnT>(value));
    return *this;
  }
  ///@}
 private:
  AgentCoreGatewayProtocolType m_protocolType{AgentCoreGatewayProtocolType::NOT_SET};

  Aws::String m_authorizerType;

  AuthorizerConfiguration m_authorizerConfiguration;

  WorkloadIdentityDetails m_workloadIdentityDetails;

  Aws::String m_workloadIdentityTemplateArn;
  bool m_protocolTypeHasBeenSet = false;
  bool m_authorizerTypeHasBeenSet = false;
  bool m_authorizerConfigurationHasBeenSet = false;
  bool m_workloadIdentityDetailsHasBeenSet = false;
  bool m_workloadIdentityTemplateArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
