/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/AgentCoreGatewaySourceDetails.h>
#include <aws/agent-registry-control/model/AgentCoreRuntimeSourceDetails.h>
#include <aws/agent-registry-control/model/DevOpsAgentAgentSpaceSourceDetails.h>
#include <aws/agent-registry-control/model/EksDeploymentSourceDetails.h>
#include <aws/agent-registry-control/model/QuickAgentSourceDetails.h>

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
 * <p>The details about the upstream source from which a registry record was
 * detected. Exactly one member is populated, corresponding to the source
 * type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/SourceDetails">AWS
 * API Reference</a></p>
 */
class SourceDetails {
 public:
  AWS_AGENTREGISTRYCONTROL_API SourceDetails() = default;
  AWS_AGENTREGISTRYCONTROL_API SourceDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API SourceDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The source details for a registry record that was auto-detected from an
   * Amazon Bedrock AgentCore Runtime resource. Populated when the source type is
   * <code>AWS::BedrockAgentCore::Runtime</code>.</p>
   */
  inline const AgentCoreRuntimeSourceDetails& GetAgentcoreRuntime() const { return m_agentcoreRuntime; }
  inline bool AgentcoreRuntimeHasBeenSet() const { return m_agentcoreRuntimeHasBeenSet; }
  template <typename AgentcoreRuntimeT = AgentCoreRuntimeSourceDetails>
  void SetAgentcoreRuntime(AgentcoreRuntimeT&& value) {
    m_agentcoreRuntimeHasBeenSet = true;
    m_agentcoreRuntime = std::forward<AgentcoreRuntimeT>(value);
  }
  template <typename AgentcoreRuntimeT = AgentCoreRuntimeSourceDetails>
  SourceDetails& WithAgentcoreRuntime(AgentcoreRuntimeT&& value) {
    SetAgentcoreRuntime(std::forward<AgentcoreRuntimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source details for a registry record that was auto-detected from an
   * Amazon Bedrock AgentCore Gateway resource. Populated when the source type is
   * <code>AWS::BedrockAgentCore::Gateway</code>.</p>
   */
  inline const AgentCoreGatewaySourceDetails& GetAgentcoreGateway() const { return m_agentcoreGateway; }
  inline bool AgentcoreGatewayHasBeenSet() const { return m_agentcoreGatewayHasBeenSet; }
  template <typename AgentcoreGatewayT = AgentCoreGatewaySourceDetails>
  void SetAgentcoreGateway(AgentcoreGatewayT&& value) {
    m_agentcoreGatewayHasBeenSet = true;
    m_agentcoreGateway = std::forward<AgentcoreGatewayT>(value);
  }
  template <typename AgentcoreGatewayT = AgentCoreGatewaySourceDetails>
  SourceDetails& WithAgentcoreGateway(AgentcoreGatewayT&& value) {
    SetAgentcoreGateway(std::forward<AgentcoreGatewayT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source details for a registry record that was auto-detected from an
   * Amazon Quick agent. Populated when the source type is
   * <code>AWS::QuickSight::Agent</code>.</p>
   */
  inline const QuickAgentSourceDetails& GetQuickAgent() const { return m_quickAgent; }
  inline bool QuickAgentHasBeenSet() const { return m_quickAgentHasBeenSet; }
  template <typename QuickAgentT = QuickAgentSourceDetails>
  void SetQuickAgent(QuickAgentT&& value) {
    m_quickAgentHasBeenSet = true;
    m_quickAgent = std::forward<QuickAgentT>(value);
  }
  template <typename QuickAgentT = QuickAgentSourceDetails>
  SourceDetails& WithQuickAgent(QuickAgentT&& value) {
    SetQuickAgent(std::forward<QuickAgentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source details for a registry record that was auto-detected from an
   * Amazon Web Services DevOps Agent agent space. Populated when the source type is
   * <code>AWS::DevOpsAgent::AgentSpace</code>.</p>
   */
  inline const DevOpsAgentAgentSpaceSourceDetails& GetDevopsAgentAgentSpace() const { return m_devopsAgentAgentSpace; }
  inline bool DevopsAgentAgentSpaceHasBeenSet() const { return m_devopsAgentAgentSpaceHasBeenSet; }
  template <typename DevopsAgentAgentSpaceT = DevOpsAgentAgentSpaceSourceDetails>
  void SetDevopsAgentAgentSpace(DevopsAgentAgentSpaceT&& value) {
    m_devopsAgentAgentSpaceHasBeenSet = true;
    m_devopsAgentAgentSpace = std::forward<DevopsAgentAgentSpaceT>(value);
  }
  template <typename DevopsAgentAgentSpaceT = DevOpsAgentAgentSpaceSourceDetails>
  SourceDetails& WithDevopsAgentAgentSpace(DevopsAgentAgentSpaceT&& value) {
    SetDevopsAgentAgentSpace(std::forward<DevopsAgentAgentSpaceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source details for a registry record that was auto-detected from an
   * Amazon Elastic Kubernetes Service (Amazon EKS) Deployment. Populated when the
   * source type is <code>AWS::EKS::Deployment</code>.</p>
   */
  inline const EksDeploymentSourceDetails& GetEksDeployment() const { return m_eksDeployment; }
  inline bool EksDeploymentHasBeenSet() const { return m_eksDeploymentHasBeenSet; }
  template <typename EksDeploymentT = EksDeploymentSourceDetails>
  void SetEksDeployment(EksDeploymentT&& value) {
    m_eksDeploymentHasBeenSet = true;
    m_eksDeployment = std::forward<EksDeploymentT>(value);
  }
  template <typename EksDeploymentT = EksDeploymentSourceDetails>
  SourceDetails& WithEksDeployment(EksDeploymentT&& value) {
    SetEksDeployment(std::forward<EksDeploymentT>(value));
    return *this;
  }
  ///@}
 private:
  AgentCoreRuntimeSourceDetails m_agentcoreRuntime;

  AgentCoreGatewaySourceDetails m_agentcoreGateway;

  QuickAgentSourceDetails m_quickAgent;

  DevOpsAgentAgentSpaceSourceDetails m_devopsAgentAgentSpace;

  EksDeploymentSourceDetails m_eksDeployment;
  bool m_agentcoreRuntimeHasBeenSet = false;
  bool m_agentcoreGatewayHasBeenSet = false;
  bool m_quickAgentHasBeenSet = false;
  bool m_devopsAgentAgentSpaceHasBeenSet = false;
  bool m_eksDeploymentHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
