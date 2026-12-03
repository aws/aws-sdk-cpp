/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/AgentRuntimeArtifact.h>
#include <aws/bedrock-agentcore-control/model/AgentRuntimeQuarantineStatus.h>
#include <aws/bedrock-agentcore-control/model/AgentRuntimeStatus.h>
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
#include <aws/bedrock-agentcore-control/model/RuntimeMetadataConfiguration.h>
#include <aws/bedrock-agentcore-control/model/WorkloadIdentityDetails.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCoreControl {
namespace Model {
class GetAgentRuntimeResult {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API GetAgentRuntimeResult() = default;
  AWS_BEDROCKAGENTCORECONTROL_API GetAgentRuntimeResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BEDROCKAGENTCORECONTROL_API GetAgentRuntimeResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the AgentCore Runtime.</p>
   */
  inline const Aws::String& GetAgentRuntimeArn() const { return m_agentRuntimeArn; }
  template <typename AgentRuntimeArnT = Aws::String>
  void SetAgentRuntimeArn(AgentRuntimeArnT&& value) {
    m_agentRuntimeArnHasBeenSet = true;
    m_agentRuntimeArn = std::forward<AgentRuntimeArnT>(value);
  }
  template <typename AgentRuntimeArnT = Aws::String>
  GetAgentRuntimeResult& WithAgentRuntimeArn(AgentRuntimeArnT&& value) {
    SetAgentRuntimeArn(std::forward<AgentRuntimeArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the AgentCore Runtime.</p>
   */
  inline const Aws::String& GetAgentRuntimeName() const { return m_agentRuntimeName; }
  template <typename AgentRuntimeNameT = Aws::String>
  void SetAgentRuntimeName(AgentRuntimeNameT&& value) {
    m_agentRuntimeNameHasBeenSet = true;
    m_agentRuntimeName = std::forward<AgentRuntimeNameT>(value);
  }
  template <typename AgentRuntimeNameT = Aws::String>
  GetAgentRuntimeResult& WithAgentRuntimeName(AgentRuntimeNameT&& value) {
    SetAgentRuntimeName(std::forward<AgentRuntimeNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the AgentCore Runtime.</p>
   */
  inline const Aws::String& GetAgentRuntimeId() const { return m_agentRuntimeId; }
  template <typename AgentRuntimeIdT = Aws::String>
  void SetAgentRuntimeId(AgentRuntimeIdT&& value) {
    m_agentRuntimeIdHasBeenSet = true;
    m_agentRuntimeId = std::forward<AgentRuntimeIdT>(value);
  }
  template <typename AgentRuntimeIdT = Aws::String>
  GetAgentRuntimeResult& WithAgentRuntimeId(AgentRuntimeIdT&& value) {
    SetAgentRuntimeId(std::forward<AgentRuntimeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the AgentCore Runtime.</p>
   */
  inline const Aws::String& GetAgentRuntimeVersion() const { return m_agentRuntimeVersion; }
  template <typename AgentRuntimeVersionT = Aws::String>
  void SetAgentRuntimeVersion(AgentRuntimeVersionT&& value) {
    m_agentRuntimeVersionHasBeenSet = true;
    m_agentRuntimeVersion = std::forward<AgentRuntimeVersionT>(value);
  }
  template <typename AgentRuntimeVersionT = Aws::String>
  GetAgentRuntimeResult& WithAgentRuntimeVersion(AgentRuntimeVersionT&& value) {
    SetAgentRuntimeVersion(std::forward<AgentRuntimeVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the AgentCore Runtime was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetAgentRuntimeResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the AgentCore Runtime was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetLastUpdatedAt() const { return m_lastUpdatedAt; }
  template <typename LastUpdatedAtT = Aws::Utils::DateTime>
  void SetLastUpdatedAt(LastUpdatedAtT&& value) {
    m_lastUpdatedAtHasBeenSet = true;
    m_lastUpdatedAt = std::forward<LastUpdatedAtT>(value);
  }
  template <typename LastUpdatedAtT = Aws::Utils::DateTime>
  GetAgentRuntimeResult& WithLastUpdatedAt(LastUpdatedAtT&& value) {
    SetLastUpdatedAt(std::forward<LastUpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role ARN that provides permissions for the AgentCore Runtime.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  GetAgentRuntimeResult& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The network configuration for the AgentCore Runtime.</p>
   */
  inline const NetworkConfiguration& GetNetworkConfiguration() const { return m_networkConfiguration; }
  template <typename NetworkConfigurationT = NetworkConfiguration>
  void SetNetworkConfiguration(NetworkConfigurationT&& value) {
    m_networkConfigurationHasBeenSet = true;
    m_networkConfiguration = std::forward<NetworkConfigurationT>(value);
  }
  template <typename NetworkConfigurationT = NetworkConfiguration>
  GetAgentRuntimeResult& WithNetworkConfiguration(NetworkConfigurationT&& value) {
    SetNetworkConfiguration(std::forward<NetworkConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current status of the AgentCore Runtime.</p>
   */
  inline AgentRuntimeStatus GetStatus() const { return m_status; }
  inline void SetStatus(AgentRuntimeStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetAgentRuntimeResult& WithStatus(AgentRuntimeStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The life cycle configuration for the AgentCore Runtime.</p>
   */
  inline const LifecycleConfiguration& GetLifecycleConfiguration() const { return m_lifecycleConfiguration; }
  template <typename LifecycleConfigurationT = LifecycleConfiguration>
  void SetLifecycleConfiguration(LifecycleConfigurationT&& value) {
    m_lifecycleConfigurationHasBeenSet = true;
    m_lifecycleConfiguration = std::forward<LifecycleConfigurationT>(value);
  }
  template <typename LifecycleConfigurationT = LifecycleConfiguration>
  GetAgentRuntimeResult& WithLifecycleConfiguration(LifecycleConfigurationT&& value) {
    SetLifecycleConfiguration(std::forward<LifecycleConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifecycle hooks configuration for the AgentCore Runtime.</p>
   */
  inline const RuntimeHooksConfiguration& GetHooksConfiguration() const { return m_hooksConfiguration; }
  template <typename HooksConfigurationT = RuntimeHooksConfiguration>
  void SetHooksConfiguration(HooksConfigurationT&& value) {
    m_hooksConfigurationHasBeenSet = true;
    m_hooksConfiguration = std::forward<HooksConfigurationT>(value);
  }
  template <typename HooksConfigurationT = RuntimeHooksConfiguration>
  GetAgentRuntimeResult& WithHooksConfiguration(HooksConfigurationT&& value) {
    SetHooksConfiguration(std::forward<HooksConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for failure if the AgentCore Runtime is in a failed state.</p>
   */
  inline const Aws::String& GetFailureReason() const { return m_failureReason; }
  template <typename FailureReasonT = Aws::String>
  void SetFailureReason(FailureReasonT&& value) {
    m_failureReasonHasBeenSet = true;
    m_failureReason = std::forward<FailureReasonT>(value);
  }
  template <typename FailureReasonT = Aws::String>
  GetAgentRuntimeResult& WithFailureReason(FailureReasonT&& value) {
    SetFailureReason(std::forward<FailureReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the AgentCore Runtime.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  GetAgentRuntimeResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The workload identity details for the AgentCore Runtime.</p>
   */
  inline const WorkloadIdentityDetails& GetWorkloadIdentityDetails() const { return m_workloadIdentityDetails; }
  template <typename WorkloadIdentityDetailsT = WorkloadIdentityDetails>
  void SetWorkloadIdentityDetails(WorkloadIdentityDetailsT&& value) {
    m_workloadIdentityDetailsHasBeenSet = true;
    m_workloadIdentityDetails = std::forward<WorkloadIdentityDetailsT>(value);
  }
  template <typename WorkloadIdentityDetailsT = WorkloadIdentityDetails>
  GetAgentRuntimeResult& WithWorkloadIdentityDetails(WorkloadIdentityDetailsT&& value) {
    SetWorkloadIdentityDetails(std::forward<WorkloadIdentityDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the workload identity template that the
   * AgentCore Runtime uses, if any. A runtime that uses a template doesn't have an
   * AgentCore Identity workload identity, so <code>workloadIdentityDetails</code>
   * isn't returned for it.</p>
   */
  inline const Aws::String& GetWorkloadIdentityTemplateArn() const { return m_workloadIdentityTemplateArn; }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  void SetWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    m_workloadIdentityTemplateArnHasBeenSet = true;
    m_workloadIdentityTemplateArn = std::forward<WorkloadIdentityTemplateArnT>(value);
  }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  GetAgentRuntimeResult& WithWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    SetWorkloadIdentityTemplateArn(std::forward<WorkloadIdentityTemplateArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The artifact of the AgentCore Runtime.</p>
   */
  inline const AgentRuntimeArtifact& GetAgentRuntimeArtifact() const { return m_agentRuntimeArtifact; }
  template <typename AgentRuntimeArtifactT = AgentRuntimeArtifact>
  void SetAgentRuntimeArtifact(AgentRuntimeArtifactT&& value) {
    m_agentRuntimeArtifactHasBeenSet = true;
    m_agentRuntimeArtifact = std::forward<AgentRuntimeArtifactT>(value);
  }
  template <typename AgentRuntimeArtifactT = AgentRuntimeArtifact>
  GetAgentRuntimeResult& WithAgentRuntimeArtifact(AgentRuntimeArtifactT&& value) {
    SetAgentRuntimeArtifact(std::forward<AgentRuntimeArtifactT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The protocol configuration for the AgentCore Runtime, including the protocol,
   * port, and path on which the agent server is available.</p>
   */
  inline const ProtocolConfiguration& GetProtocolConfiguration() const { return m_protocolConfiguration; }
  template <typename ProtocolConfigurationT = ProtocolConfiguration>
  void SetProtocolConfiguration(ProtocolConfigurationT&& value) {
    m_protocolConfigurationHasBeenSet = true;
    m_protocolConfiguration = std::forward<ProtocolConfigurationT>(value);
  }
  template <typename ProtocolConfigurationT = ProtocolConfiguration>
  GetAgentRuntimeResult& WithProtocolConfiguration(ProtocolConfigurationT&& value) {
    SetProtocolConfiguration(std::forward<ProtocolConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Environment variables set in the AgentCore Runtime environment.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetEnvironmentVariables() const { return m_environmentVariables; }
  template <typename EnvironmentVariablesT = Aws::Map<Aws::String, Aws::String>>
  void SetEnvironmentVariables(EnvironmentVariablesT&& value) {
    m_environmentVariablesHasBeenSet = true;
    m_environmentVariables = std::forward<EnvironmentVariablesT>(value);
  }
  template <typename EnvironmentVariablesT = Aws::Map<Aws::String, Aws::String>>
  GetAgentRuntimeResult& WithEnvironmentVariables(EnvironmentVariablesT&& value) {
    SetEnvironmentVariables(std::forward<EnvironmentVariablesT>(value));
    return *this;
  }
  template <typename EnvironmentVariablesKeyT = Aws::String, typename EnvironmentVariablesValueT = Aws::String>
  GetAgentRuntimeResult& AddEnvironmentVariables(EnvironmentVariablesKeyT&& key, EnvironmentVariablesValueT&& value) {
    m_environmentVariablesHasBeenSet = true;
    m_environmentVariables.emplace(std::forward<EnvironmentVariablesKeyT>(key), std::forward<EnvironmentVariablesValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The authorizer configuration for the AgentCore Runtime.</p>
   */
  inline const AuthorizerConfiguration& GetAuthorizerConfiguration() const { return m_authorizerConfiguration; }
  template <typename AuthorizerConfigurationT = AuthorizerConfiguration>
  void SetAuthorizerConfiguration(AuthorizerConfigurationT&& value) {
    m_authorizerConfigurationHasBeenSet = true;
    m_authorizerConfiguration = std::forward<AuthorizerConfigurationT>(value);
  }
  template <typename AuthorizerConfigurationT = AuthorizerConfiguration>
  GetAgentRuntimeResult& WithAuthorizerConfiguration(AuthorizerConfigurationT&& value) {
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
  template <typename RequestHeaderConfigurationT = RequestHeaderConfiguration>
  void SetRequestHeaderConfiguration(RequestHeaderConfigurationT&& value) {
    m_requestHeaderConfigurationHasBeenSet = true;
    m_requestHeaderConfiguration = std::forward<RequestHeaderConfigurationT>(value);
  }
  template <typename RequestHeaderConfigurationT = RequestHeaderConfiguration>
  GetAgentRuntimeResult& WithRequestHeaderConfiguration(RequestHeaderConfigurationT&& value) {
    SetRequestHeaderConfiguration(std::forward<RequestHeaderConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for microVM Metadata Service (MMDS) settings for the AgentCore
   * Runtime.</p>
   */
  inline const RuntimeMetadataConfiguration& GetMetadataConfiguration() const { return m_metadataConfiguration; }
  template <typename MetadataConfigurationT = RuntimeMetadataConfiguration>
  void SetMetadataConfiguration(MetadataConfigurationT&& value) {
    m_metadataConfigurationHasBeenSet = true;
    m_metadataConfiguration = std::forward<MetadataConfigurationT>(value);
  }
  template <typename MetadataConfigurationT = RuntimeMetadataConfiguration>
  GetAgentRuntimeResult& WithMetadataConfiguration(MetadataConfigurationT&& value) {
    SetMetadataConfiguration(std::forward<MetadataConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filesystem configurations mounted into the AgentCore Runtime.</p>
   */
  inline const Aws::Vector<FilesystemConfiguration>& GetFilesystemConfigurations() const { return m_filesystemConfigurations; }
  template <typename FilesystemConfigurationsT = Aws::Vector<FilesystemConfiguration>>
  void SetFilesystemConfigurations(FilesystemConfigurationsT&& value) {
    m_filesystemConfigurationsHasBeenSet = true;
    m_filesystemConfigurations = std::forward<FilesystemConfigurationsT>(value);
  }
  template <typename FilesystemConfigurationsT = Aws::Vector<FilesystemConfiguration>>
  GetAgentRuntimeResult& WithFilesystemConfigurations(FilesystemConfigurationsT&& value) {
    SetFilesystemConfigurations(std::forward<FilesystemConfigurationsT>(value));
    return *this;
  }
  template <typename FilesystemConfigurationsT = FilesystemConfiguration>
  GetAgentRuntimeResult& AddFilesystemConfigurations(FilesystemConfigurationsT&& value) {
    m_filesystemConfigurationsHasBeenSet = true;
    m_filesystemConfigurations.emplace_back(std::forward<FilesystemConfigurationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The capacity provider configuration for the AgentCore Runtime.</p>
   */
  inline const CapacityProviderConfiguration& GetCapacityProviderConfiguration() const { return m_capacityProviderConfiguration; }
  template <typename CapacityProviderConfigurationT = CapacityProviderConfiguration>
  void SetCapacityProviderConfiguration(CapacityProviderConfigurationT&& value) {
    m_capacityProviderConfigurationHasBeenSet = true;
    m_capacityProviderConfiguration = std::forward<CapacityProviderConfigurationT>(value);
  }
  template <typename CapacityProviderConfigurationT = CapacityProviderConfiguration>
  GetAgentRuntimeResult& WithCapacityProviderConfiguration(CapacityProviderConfigurationT&& value) {
    SetCapacityProviderConfiguration(std::forward<CapacityProviderConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the runtime platform used by the AgentCore Runtime.</p>
   */
  inline const Aws::String& GetPlatformVersion() const { return m_platformVersion; }
  template <typename PlatformVersionT = Aws::String>
  void SetPlatformVersion(PlatformVersionT&& value) {
    m_platformVersionHasBeenSet = true;
    m_platformVersion = std::forward<PlatformVersionT>(value);
  }
  template <typename PlatformVersionT = Aws::String>
  GetAgentRuntimeResult& WithPlatformVersion(PlatformVersionT&& value) {
    SetPlatformVersion(std::forward<PlatformVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The additional ports on the AgentCore Runtime that are reachable through the
   * runtime's session URL.</p>
   */
  inline const Aws::Vector<AllowedPort>& GetAllowedPorts() const { return m_allowedPorts; }
  template <typename AllowedPortsT = Aws::Vector<AllowedPort>>
  void SetAllowedPorts(AllowedPortsT&& value) {
    m_allowedPortsHasBeenSet = true;
    m_allowedPorts = std::forward<AllowedPortsT>(value);
  }
  template <typename AllowedPortsT = Aws::Vector<AllowedPort>>
  GetAgentRuntimeResult& WithAllowedPorts(AllowedPortsT&& value) {
    SetAllowedPorts(std::forward<AllowedPortsT>(value));
    return *this;
  }
  template <typename AllowedPortsT = AllowedPort>
  GetAgentRuntimeResult& AddAllowedPorts(AllowedPortsT&& value) {
    m_allowedPortsHasBeenSet = true;
    m_allowedPorts.emplace_back(std::forward<AllowedPortsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource configurations for the AgentCore Runtime.</p>
   */
  inline const Aws::Vector<ResourceConfiguration>& GetResourceConfigurations() const { return m_resourceConfigurations; }
  template <typename ResourceConfigurationsT = Aws::Vector<ResourceConfiguration>>
  void SetResourceConfigurations(ResourceConfigurationsT&& value) {
    m_resourceConfigurationsHasBeenSet = true;
    m_resourceConfigurations = std::forward<ResourceConfigurationsT>(value);
  }
  template <typename ResourceConfigurationsT = Aws::Vector<ResourceConfiguration>>
  GetAgentRuntimeResult& WithResourceConfigurations(ResourceConfigurationsT&& value) {
    SetResourceConfigurations(std::forward<ResourceConfigurationsT>(value));
    return *this;
  }
  template <typename ResourceConfigurationsT = ResourceConfiguration>
  GetAgentRuntimeResult& AddResourceConfigurations(ResourceConfigurationsT&& value) {
    m_resourceConfigurationsHasBeenSet = true;
    m_resourceConfigurations.emplace_back(std::forward<ResourceConfigurationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The CPU configurations for the AgentCore Runtime.</p>
   */
  inline const Aws::Vector<CpuConfiguration>& GetCpuConfigurations() const { return m_cpuConfigurations; }
  template <typename CpuConfigurationsT = Aws::Vector<CpuConfiguration>>
  void SetCpuConfigurations(CpuConfigurationsT&& value) {
    m_cpuConfigurationsHasBeenSet = true;
    m_cpuConfigurations = std::forward<CpuConfigurationsT>(value);
  }
  template <typename CpuConfigurationsT = Aws::Vector<CpuConfiguration>>
  GetAgentRuntimeResult& WithCpuConfigurations(CpuConfigurationsT&& value) {
    SetCpuConfigurations(std::forward<CpuConfigurationsT>(value));
    return *this;
  }
  template <typename CpuConfigurationsT = CpuConfiguration>
  GetAgentRuntimeResult& AddCpuConfigurations(CpuConfigurationsT&& value) {
    m_cpuConfigurationsHasBeenSet = true;
    m_cpuConfigurations.emplace_back(std::forward<CpuConfigurationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The quarantine status of the AgentCore Runtime. This field is present only
   * when the runtime is quarantined or its quarantine is being applied or lifted. A
   * quarantined AgentCore Runtime can't be invoked.</p>
   */
  inline AgentRuntimeQuarantineStatus GetQuarantineStatus() const { return m_quarantineStatus; }
  inline void SetQuarantineStatus(AgentRuntimeQuarantineStatus value) {
    m_quarantineStatusHasBeenSet = true;
    m_quarantineStatus = value;
  }
  inline GetAgentRuntimeResult& WithQuarantineStatus(AgentRuntimeQuarantineStatus value) {
    SetQuarantineStatus(value);
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetAgentRuntimeResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_agentRuntimeArn;

  Aws::String m_agentRuntimeName;

  Aws::String m_agentRuntimeId;

  Aws::String m_agentRuntimeVersion;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_lastUpdatedAt{};

  Aws::String m_roleArn;

  NetworkConfiguration m_networkConfiguration;

  AgentRuntimeStatus m_status{AgentRuntimeStatus::NOT_SET};

  LifecycleConfiguration m_lifecycleConfiguration;

  RuntimeHooksConfiguration m_hooksConfiguration;

  Aws::String m_failureReason;

  Aws::String m_description;

  WorkloadIdentityDetails m_workloadIdentityDetails;

  Aws::String m_workloadIdentityTemplateArn;

  AgentRuntimeArtifact m_agentRuntimeArtifact;

  ProtocolConfiguration m_protocolConfiguration;

  Aws::Map<Aws::String, Aws::String> m_environmentVariables;

  AuthorizerConfiguration m_authorizerConfiguration;

  RequestHeaderConfiguration m_requestHeaderConfiguration;

  RuntimeMetadataConfiguration m_metadataConfiguration;

  Aws::Vector<FilesystemConfiguration> m_filesystemConfigurations;

  CapacityProviderConfiguration m_capacityProviderConfiguration;

  Aws::String m_platformVersion;

  Aws::Vector<AllowedPort> m_allowedPorts;

  Aws::Vector<ResourceConfiguration> m_resourceConfigurations;

  Aws::Vector<CpuConfiguration> m_cpuConfigurations;

  AgentRuntimeQuarantineStatus m_quarantineStatus{AgentRuntimeQuarantineStatus::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agentRuntimeArnHasBeenSet = false;
  bool m_agentRuntimeNameHasBeenSet = false;
  bool m_agentRuntimeIdHasBeenSet = false;
  bool m_agentRuntimeVersionHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_lastUpdatedAtHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_networkConfigurationHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_lifecycleConfigurationHasBeenSet = false;
  bool m_hooksConfigurationHasBeenSet = false;
  bool m_failureReasonHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_workloadIdentityDetailsHasBeenSet = false;
  bool m_workloadIdentityTemplateArnHasBeenSet = false;
  bool m_agentRuntimeArtifactHasBeenSet = false;
  bool m_protocolConfigurationHasBeenSet = false;
  bool m_environmentVariablesHasBeenSet = false;
  bool m_authorizerConfigurationHasBeenSet = false;
  bool m_requestHeaderConfigurationHasBeenSet = false;
  bool m_metadataConfigurationHasBeenSet = false;
  bool m_filesystemConfigurationsHasBeenSet = false;
  bool m_capacityProviderConfigurationHasBeenSet = false;
  bool m_platformVersionHasBeenSet = false;
  bool m_allowedPortsHasBeenSet = false;
  bool m_resourceConfigurationsHasBeenSet = false;
  bool m_cpuConfigurationsHasBeenSet = false;
  bool m_quarantineStatusHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
