/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControlRequest.h>
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/AgentRuntimeArtifact.h>
#include <aws/bedrock-agentcore-control/model/AllowedPort.h>
#include <aws/bedrock-agentcore-control/model/AuthorizerConfiguration.h>
#include <aws/bedrock-agentcore-control/model/CapacityProviderConfiguration.h>
#include <aws/bedrock-agentcore-control/model/CpuConfiguration.h>
#include <aws/bedrock-agentcore-control/model/FilesystemConfiguration.h>
#include <aws/bedrock-agentcore-control/model/LifecycleConfiguration.h>
#include <aws/bedrock-agentcore-control/model/NetworkConfiguration.h>
#include <aws/bedrock-agentcore-control/model/ProtocolConfiguration.h>
#include <aws/bedrock-agentcore-control/model/RequestHeaderConfiguration.h>
#include <aws/bedrock-agentcore-control/model/ResourceConfiguration.h>
#include <aws/bedrock-agentcore-control/model/RuntimeHooksConfiguration.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

/**
 */
class CreateAgentRuntimeRequest : public BedrockAgentCoreControlRequest {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API CreateAgentRuntimeRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateAgentRuntime"; }

  AWS_BEDROCKAGENTCORECONTROL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the AgentCore Runtime.</p>
   */
  inline const Aws::String& GetAgentRuntimeName() const { return m_agentRuntimeName; }
  inline bool AgentRuntimeNameHasBeenSet() const { return m_agentRuntimeNameHasBeenSet; }
  template <typename AgentRuntimeNameT = Aws::String>
  void SetAgentRuntimeName(AgentRuntimeNameT&& value) {
    m_agentRuntimeNameHasBeenSet = true;
    m_agentRuntimeName = std::forward<AgentRuntimeNameT>(value);
  }
  template <typename AgentRuntimeNameT = Aws::String>
  CreateAgentRuntimeRequest& WithAgentRuntimeName(AgentRuntimeNameT&& value) {
    SetAgentRuntimeName(std::forward<AgentRuntimeNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The artifact of the AgentCore Runtime.</p>
   */
  inline const AgentRuntimeArtifact& GetAgentRuntimeArtifact() const { return m_agentRuntimeArtifact; }
  inline bool AgentRuntimeArtifactHasBeenSet() const { return m_agentRuntimeArtifactHasBeenSet; }
  template <typename AgentRuntimeArtifactT = AgentRuntimeArtifact>
  void SetAgentRuntimeArtifact(AgentRuntimeArtifactT&& value) {
    m_agentRuntimeArtifactHasBeenSet = true;
    m_agentRuntimeArtifact = std::forward<AgentRuntimeArtifactT>(value);
  }
  template <typename AgentRuntimeArtifactT = AgentRuntimeArtifact>
  CreateAgentRuntimeRequest& WithAgentRuntimeArtifact(AgentRuntimeArtifactT&& value) {
    SetAgentRuntimeArtifact(std::forward<AgentRuntimeArtifactT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role ARN that provides permissions for the AgentCore Runtime.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  CreateAgentRuntimeRequest& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The network configuration for the AgentCore Runtime.</p>
   */
  inline const NetworkConfiguration& GetNetworkConfiguration() const { return m_networkConfiguration; }
  inline bool NetworkConfigurationHasBeenSet() const { return m_networkConfigurationHasBeenSet; }
  template <typename NetworkConfigurationT = NetworkConfiguration>
  void SetNetworkConfiguration(NetworkConfigurationT&& value) {
    m_networkConfigurationHasBeenSet = true;
    m_networkConfiguration = std::forward<NetworkConfigurationT>(value);
  }
  template <typename NetworkConfigurationT = NetworkConfiguration>
  CreateAgentRuntimeRequest& WithNetworkConfiguration(NetworkConfigurationT&& value) {
    SetNetworkConfiguration(std::forward<NetworkConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier to ensure idempotency of the request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateAgentRuntimeRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the AgentCore Runtime.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateAgentRuntimeRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The authorizer configuration for the AgentCore Runtime.</p>
   */
  inline const AuthorizerConfiguration& GetAuthorizerConfiguration() const { return m_authorizerConfiguration; }
  inline bool AuthorizerConfigurationHasBeenSet() const { return m_authorizerConfigurationHasBeenSet; }
  template <typename AuthorizerConfigurationT = AuthorizerConfiguration>
  void SetAuthorizerConfiguration(AuthorizerConfigurationT&& value) {
    m_authorizerConfigurationHasBeenSet = true;
    m_authorizerConfiguration = std::forward<AuthorizerConfigurationT>(value);
  }
  template <typename AuthorizerConfigurationT = AuthorizerConfiguration>
  CreateAgentRuntimeRequest& WithAuthorizerConfiguration(AuthorizerConfigurationT&& value) {
    SetAuthorizerConfiguration(std::forward<AuthorizerConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for HTTP request headers that will be passed through to the
   * runtime.</p>
   */
  inline const RequestHeaderConfiguration& GetRequestHeaderConfiguration() const { return m_requestHeaderConfiguration; }
  inline bool RequestHeaderConfigurationHasBeenSet() const { return m_requestHeaderConfigurationHasBeenSet; }
  template <typename RequestHeaderConfigurationT = RequestHeaderConfiguration>
  void SetRequestHeaderConfiguration(RequestHeaderConfigurationT&& value) {
    m_requestHeaderConfigurationHasBeenSet = true;
    m_requestHeaderConfiguration = std::forward<RequestHeaderConfigurationT>(value);
  }
  template <typename RequestHeaderConfigurationT = RequestHeaderConfiguration>
  CreateAgentRuntimeRequest& WithRequestHeaderConfiguration(RequestHeaderConfigurationT&& value) {
    SetRequestHeaderConfiguration(std::forward<RequestHeaderConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The protocol configuration for the AgentCore Runtime, including the protocol,
   * port, and path on which the agent server is available.</p>
   */
  inline const ProtocolConfiguration& GetProtocolConfiguration() const { return m_protocolConfiguration; }
  inline bool ProtocolConfigurationHasBeenSet() const { return m_protocolConfigurationHasBeenSet; }
  template <typename ProtocolConfigurationT = ProtocolConfiguration>
  void SetProtocolConfiguration(ProtocolConfigurationT&& value) {
    m_protocolConfigurationHasBeenSet = true;
    m_protocolConfiguration = std::forward<ProtocolConfigurationT>(value);
  }
  template <typename ProtocolConfigurationT = ProtocolConfiguration>
  CreateAgentRuntimeRequest& WithProtocolConfiguration(ProtocolConfigurationT&& value) {
    SetProtocolConfiguration(std::forward<ProtocolConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The life cycle configuration for the AgentCore Runtime.</p>
   */
  inline const LifecycleConfiguration& GetLifecycleConfiguration() const { return m_lifecycleConfiguration; }
  inline bool LifecycleConfigurationHasBeenSet() const { return m_lifecycleConfigurationHasBeenSet; }
  template <typename LifecycleConfigurationT = LifecycleConfiguration>
  void SetLifecycleConfiguration(LifecycleConfigurationT&& value) {
    m_lifecycleConfigurationHasBeenSet = true;
    m_lifecycleConfiguration = std::forward<LifecycleConfigurationT>(value);
  }
  template <typename LifecycleConfigurationT = LifecycleConfiguration>
  CreateAgentRuntimeRequest& WithLifecycleConfiguration(LifecycleConfigurationT&& value) {
    SetLifecycleConfiguration(std::forward<LifecycleConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifecycle hooks configuration for the AgentCore Runtime. Use lifecycle
   * hooks to run actions in the agent's container at fixed points in the runtime's
   * lifecycle, such as warming up the agent before sessions are created.</p>
   */
  inline const RuntimeHooksConfiguration& GetHooksConfiguration() const { return m_hooksConfiguration; }
  inline bool HooksConfigurationHasBeenSet() const { return m_hooksConfigurationHasBeenSet; }
  template <typename HooksConfigurationT = RuntimeHooksConfiguration>
  void SetHooksConfiguration(HooksConfigurationT&& value) {
    m_hooksConfigurationHasBeenSet = true;
    m_hooksConfiguration = std::forward<HooksConfigurationT>(value);
  }
  template <typename HooksConfigurationT = RuntimeHooksConfiguration>
  CreateAgentRuntimeRequest& WithHooksConfiguration(HooksConfigurationT&& value) {
    SetHooksConfiguration(std::forward<HooksConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Environment variables to set in the AgentCore Runtime environment.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetEnvironmentVariables() const { return m_environmentVariables; }
  inline bool EnvironmentVariablesHasBeenSet() const { return m_environmentVariablesHasBeenSet; }
  template <typename EnvironmentVariablesT = Aws::Map<Aws::String, Aws::String>>
  void SetEnvironmentVariables(EnvironmentVariablesT&& value) {
    m_environmentVariablesHasBeenSet = true;
    m_environmentVariables = std::forward<EnvironmentVariablesT>(value);
  }
  template <typename EnvironmentVariablesT = Aws::Map<Aws::String, Aws::String>>
  CreateAgentRuntimeRequest& WithEnvironmentVariables(EnvironmentVariablesT&& value) {
    SetEnvironmentVariables(std::forward<EnvironmentVariablesT>(value));
    return *this;
  }
  template <typename EnvironmentVariablesKeyT = Aws::String, typename EnvironmentVariablesValueT = Aws::String>
  CreateAgentRuntimeRequest& AddEnvironmentVariables(EnvironmentVariablesKeyT&& key, EnvironmentVariablesValueT&& value) {
    m_environmentVariablesHasBeenSet = true;
    m_environmentVariables.emplace(std::forward<EnvironmentVariablesKeyT>(key), std::forward<EnvironmentVariablesValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filesystem configurations to mount into the AgentCore Runtime. Use
   * filesystem configurations to provide persistent storage to your AgentCore
   * Runtime sessions.</p>
   */
  inline const Aws::Vector<FilesystemConfiguration>& GetFilesystemConfigurations() const { return m_filesystemConfigurations; }
  inline bool FilesystemConfigurationsHasBeenSet() const { return m_filesystemConfigurationsHasBeenSet; }
  template <typename FilesystemConfigurationsT = Aws::Vector<FilesystemConfiguration>>
  void SetFilesystemConfigurations(FilesystemConfigurationsT&& value) {
    m_filesystemConfigurationsHasBeenSet = true;
    m_filesystemConfigurations = std::forward<FilesystemConfigurationsT>(value);
  }
  template <typename FilesystemConfigurationsT = Aws::Vector<FilesystemConfiguration>>
  CreateAgentRuntimeRequest& WithFilesystemConfigurations(FilesystemConfigurationsT&& value) {
    SetFilesystemConfigurations(std::forward<FilesystemConfigurationsT>(value));
    return *this;
  }
  template <typename FilesystemConfigurationsT = FilesystemConfiguration>
  CreateAgentRuntimeRequest& AddFilesystemConfigurations(FilesystemConfigurationsT&& value) {
    m_filesystemConfigurationsHasBeenSet = true;
    m_filesystemConfigurations.emplace_back(std::forward<FilesystemConfigurationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The capacity provider configuration for the AgentCore Runtime. Use a capacity
   * provider to run the AgentCore Runtime on the Instances compute type, which
   * provisions Amazon Web Services managed compute in your account.</p>
   */
  inline const CapacityProviderConfiguration& GetCapacityProviderConfiguration() const { return m_capacityProviderConfiguration; }
  inline bool CapacityProviderConfigurationHasBeenSet() const { return m_capacityProviderConfigurationHasBeenSet; }
  template <typename CapacityProviderConfigurationT = CapacityProviderConfiguration>
  void SetCapacityProviderConfiguration(CapacityProviderConfigurationT&& value) {
    m_capacityProviderConfigurationHasBeenSet = true;
    m_capacityProviderConfiguration = std::forward<CapacityProviderConfigurationT>(value);
  }
  template <typename CapacityProviderConfigurationT = CapacityProviderConfiguration>
  CreateAgentRuntimeRequest& WithCapacityProviderConfiguration(CapacityProviderConfigurationT&& value) {
    SetCapacityProviderConfiguration(std::forward<CapacityProviderConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The CPU configurations for the AgentCore Runtime. Defaults to a single ARM64
   * configuration when omitted. At most one entry is permitted. Immutable after
   * creation. Supported only with Runtime platform version V2.</p>
   */
  inline const Aws::Vector<CpuConfiguration>& GetCpuConfigurations() const { return m_cpuConfigurations; }
  inline bool CpuConfigurationsHasBeenSet() const { return m_cpuConfigurationsHasBeenSet; }
  template <typename CpuConfigurationsT = Aws::Vector<CpuConfiguration>>
  void SetCpuConfigurations(CpuConfigurationsT&& value) {
    m_cpuConfigurationsHasBeenSet = true;
    m_cpuConfigurations = std::forward<CpuConfigurationsT>(value);
  }
  template <typename CpuConfigurationsT = Aws::Vector<CpuConfiguration>>
  CreateAgentRuntimeRequest& WithCpuConfigurations(CpuConfigurationsT&& value) {
    SetCpuConfigurations(std::forward<CpuConfigurationsT>(value));
    return *this;
  }
  template <typename CpuConfigurationsT = CpuConfiguration>
  CreateAgentRuntimeRequest& AddCpuConfigurations(CpuConfigurationsT&& value) {
    m_cpuConfigurationsHasBeenSet = true;
    m_cpuConfigurations.emplace_back(std::forward<CpuConfigurationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A map of tag keys and values to assign to the agent runtime. Tags enable you
   * to categorize your resources in different ways, for example, by purpose, owner,
   * or environment.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateAgentRuntimeRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateAgentRuntimeRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the runtime platform to use for the AgentCore Runtime.</p>
   */
  inline const Aws::String& GetPlatformVersion() const { return m_platformVersion; }
  inline bool PlatformVersionHasBeenSet() const { return m_platformVersionHasBeenSet; }
  template <typename PlatformVersionT = Aws::String>
  void SetPlatformVersion(PlatformVersionT&& value) {
    m_platformVersionHasBeenSet = true;
    m_platformVersion = std::forward<PlatformVersionT>(value);
  }
  template <typename PlatformVersionT = Aws::String>
  CreateAgentRuntimeRequest& WithPlatformVersion(PlatformVersionT&& value) {
    SetPlatformVersion(std::forward<PlatformVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The additional ports on the AgentCore Runtime that are reachable through the
   * runtime's session URL. Specify one to five non-overlapping entries, each
   * containing either a single port or an inclusive port range. Ports must be
   * between <code>8000</code> and <code>12000</code>, excluding the reserved port
   * <code>8443</code>.</p>
   */
  inline const Aws::Vector<AllowedPort>& GetAllowedPorts() const { return m_allowedPorts; }
  inline bool AllowedPortsHasBeenSet() const { return m_allowedPortsHasBeenSet; }
  template <typename AllowedPortsT = Aws::Vector<AllowedPort>>
  void SetAllowedPorts(AllowedPortsT&& value) {
    m_allowedPortsHasBeenSet = true;
    m_allowedPorts = std::forward<AllowedPortsT>(value);
  }
  template <typename AllowedPortsT = Aws::Vector<AllowedPort>>
  CreateAgentRuntimeRequest& WithAllowedPorts(AllowedPortsT&& value) {
    SetAllowedPorts(std::forward<AllowedPortsT>(value));
    return *this;
  }
  template <typename AllowedPortsT = AllowedPort>
  CreateAgentRuntimeRequest& AddAllowedPorts(AllowedPortsT&& value) {
    m_allowedPortsHasBeenSet = true;
    m_allowedPorts.emplace_back(std::forward<AllowedPortsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource configurations for the AgentCore Runtime, such as the minimum
   * amount of memory to allocate to the runtime. You can specify at most one
   * resource configuration.</p>
   */
  inline const Aws::Vector<ResourceConfiguration>& GetResourceConfigurations() const { return m_resourceConfigurations; }
  inline bool ResourceConfigurationsHasBeenSet() const { return m_resourceConfigurationsHasBeenSet; }
  template <typename ResourceConfigurationsT = Aws::Vector<ResourceConfiguration>>
  void SetResourceConfigurations(ResourceConfigurationsT&& value) {
    m_resourceConfigurationsHasBeenSet = true;
    m_resourceConfigurations = std::forward<ResourceConfigurationsT>(value);
  }
  template <typename ResourceConfigurationsT = Aws::Vector<ResourceConfiguration>>
  CreateAgentRuntimeRequest& WithResourceConfigurations(ResourceConfigurationsT&& value) {
    SetResourceConfigurations(std::forward<ResourceConfigurationsT>(value));
    return *this;
  }
  template <typename ResourceConfigurationsT = ResourceConfiguration>
  CreateAgentRuntimeRequest& AddResourceConfigurations(ResourceConfigurationsT&& value) {
    m_resourceConfigurationsHasBeenSet = true;
    m_resourceConfigurations.emplace_back(std::forward<ResourceConfigurationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of a workload identity template that gives the
   * AgentCore Runtime an identity, so that the agent's AWS calls carry that
   * identity. The template must be in your own account or owned by your
   * organization, and you need the <code>iam:PassWorkloadIdentityTemplate</code>
   * permission to pass it. Supported only on a runtime that uses platform version V2
   * or the Instances compute type. Agent and workload identity is in preview.</p>
   */
  inline const Aws::String& GetWorkloadIdentityTemplateArn() const { return m_workloadIdentityTemplateArn; }
  inline bool WorkloadIdentityTemplateArnHasBeenSet() const { return m_workloadIdentityTemplateArnHasBeenSet; }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  void SetWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    m_workloadIdentityTemplateArnHasBeenSet = true;
    m_workloadIdentityTemplateArn = std::forward<WorkloadIdentityTemplateArnT>(value);
  }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  CreateAgentRuntimeRequest& WithWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    SetWorkloadIdentityTemplateArn(std::forward<WorkloadIdentityTemplateArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentRuntimeName;

  AgentRuntimeArtifact m_agentRuntimeArtifact;

  Aws::String m_roleArn;

  NetworkConfiguration m_networkConfiguration;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_description;

  AuthorizerConfiguration m_authorizerConfiguration;

  RequestHeaderConfiguration m_requestHeaderConfiguration;

  ProtocolConfiguration m_protocolConfiguration;

  LifecycleConfiguration m_lifecycleConfiguration;

  RuntimeHooksConfiguration m_hooksConfiguration;

  Aws::Map<Aws::String, Aws::String> m_environmentVariables;

  Aws::Vector<FilesystemConfiguration> m_filesystemConfigurations;

  CapacityProviderConfiguration m_capacityProviderConfiguration;

  Aws::Vector<CpuConfiguration> m_cpuConfigurations;

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::String m_platformVersion;

  Aws::Vector<AllowedPort> m_allowedPorts;

  Aws::Vector<ResourceConfiguration> m_resourceConfigurations;

  Aws::String m_workloadIdentityTemplateArn;
  bool m_agentRuntimeNameHasBeenSet = false;
  bool m_agentRuntimeArtifactHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_networkConfigurationHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_descriptionHasBeenSet = false;
  bool m_authorizerConfigurationHasBeenSet = false;
  bool m_requestHeaderConfigurationHasBeenSet = false;
  bool m_protocolConfigurationHasBeenSet = false;
  bool m_lifecycleConfigurationHasBeenSet = false;
  bool m_hooksConfigurationHasBeenSet = false;
  bool m_environmentVariablesHasBeenSet = false;
  bool m_filesystemConfigurationsHasBeenSet = false;
  bool m_capacityProviderConfigurationHasBeenSet = false;
  bool m_cpuConfigurationsHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_platformVersionHasBeenSet = false;
  bool m_allowedPortsHasBeenSet = false;
  bool m_resourceConfigurationsHasBeenSet = false;
  bool m_workloadIdentityTemplateArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
