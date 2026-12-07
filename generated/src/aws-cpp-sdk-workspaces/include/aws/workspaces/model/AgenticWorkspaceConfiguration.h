/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgentEnforcedPolicyAssociation.h>
#include <aws/workspaces/model/AgenticManagementMode.h>
#include <aws/workspaces/model/AgenticRuntimeState.h>
#include <aws/workspaces/model/WorkspaceAgentRuntime.h>
#include <aws/workspaces/model/WorkspaceAgenticConnector.h>
#include <aws/workspaces/model/WorkspaceAgenticContext.h>
#include <aws/workspaces/model/WorkspaceEnforcedPolicyAssociation.h>
#include <aws/workspaces/model/WorkspaceModel.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {

/**
 * <p>Describes the agentic configuration of a WorkSpace.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AgenticWorkspaceConfiguration">AWS
 * API Reference</a></p>
 */
class AgenticWorkspaceConfiguration {
 public:
  AWS_WORKSPACES_API AgenticWorkspaceConfiguration() = default;
  AWS_WORKSPACES_API AgenticWorkspaceConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API AgenticWorkspaceConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The models associated with the WorkSpace.</p>
   */
  inline const Aws::Vector<WorkspaceModel>& GetModels() const { return m_models; }
  inline bool ModelsHasBeenSet() const { return m_modelsHasBeenSet; }
  template <typename ModelsT = Aws::Vector<WorkspaceModel>>
  void SetModels(ModelsT&& value) {
    m_modelsHasBeenSet = true;
    m_models = std::forward<ModelsT>(value);
  }
  template <typename ModelsT = Aws::Vector<WorkspaceModel>>
  AgenticWorkspaceConfiguration& WithModels(ModelsT&& value) {
    SetModels(std::forward<ModelsT>(value));
    return *this;
  }
  template <typename ModelsT = WorkspaceModel>
  AgenticWorkspaceConfiguration& AddModels(ModelsT&& value) {
    m_modelsHasBeenSet = true;
    m_models.emplace_back(std::forward<ModelsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent runtime of the WorkSpace.</p>
   */
  inline const WorkspaceAgentRuntime& GetAgentRuntime() const { return m_agentRuntime; }
  inline bool AgentRuntimeHasBeenSet() const { return m_agentRuntimeHasBeenSet; }
  template <typename AgentRuntimeT = WorkspaceAgentRuntime>
  void SetAgentRuntime(AgentRuntimeT&& value) {
    m_agentRuntimeHasBeenSet = true;
    m_agentRuntime = std::forward<AgentRuntimeT>(value);
  }
  template <typename AgentRuntimeT = WorkspaceAgentRuntime>
  AgenticWorkspaceConfiguration& WithAgentRuntime(AgentRuntimeT&& value) {
    SetAgentRuntime(std::forward<AgentRuntimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connectors associated with the WorkSpace.</p>
   */
  inline const Aws::Vector<WorkspaceAgenticConnector>& GetConnectors() const { return m_connectors; }
  inline bool ConnectorsHasBeenSet() const { return m_connectorsHasBeenSet; }
  template <typename ConnectorsT = Aws::Vector<WorkspaceAgenticConnector>>
  void SetConnectors(ConnectorsT&& value) {
    m_connectorsHasBeenSet = true;
    m_connectors = std::forward<ConnectorsT>(value);
  }
  template <typename ConnectorsT = Aws::Vector<WorkspaceAgenticConnector>>
  AgenticWorkspaceConfiguration& WithConnectors(ConnectorsT&& value) {
    SetConnectors(std::forward<ConnectorsT>(value));
    return *this;
  }
  template <typename ConnectorsT = WorkspaceAgenticConnector>
  AgenticWorkspaceConfiguration& AddConnectors(ConnectorsT&& value) {
    m_connectorsHasBeenSet = true;
    m_connectors.emplace_back(std::forward<ConnectorsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The contexts associated with the WorkSpace.</p>
   */
  inline const Aws::Vector<WorkspaceAgenticContext>& GetContexts() const { return m_contexts; }
  inline bool ContextsHasBeenSet() const { return m_contextsHasBeenSet; }
  template <typename ContextsT = Aws::Vector<WorkspaceAgenticContext>>
  void SetContexts(ContextsT&& value) {
    m_contextsHasBeenSet = true;
    m_contexts = std::forward<ContextsT>(value);
  }
  template <typename ContextsT = Aws::Vector<WorkspaceAgenticContext>>
  AgenticWorkspaceConfiguration& WithContexts(ContextsT&& value) {
    SetContexts(std::forward<ContextsT>(value));
    return *this;
  }
  template <typename ContextsT = WorkspaceAgenticContext>
  AgenticWorkspaceConfiguration& AddContexts(ContextsT&& value) {
    m_contextsHasBeenSet = true;
    m_contexts.emplace_back(std::forward<ContextsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The WorkSpace-enforced policy associated with the WorkSpace. This field is
   * absent if none is associated.</p>
   */
  inline const WorkspaceEnforcedPolicyAssociation& GetWorkspaceEnforcedPolicy() const { return m_workspaceEnforcedPolicy; }
  inline bool WorkspaceEnforcedPolicyHasBeenSet() const { return m_workspaceEnforcedPolicyHasBeenSet; }
  template <typename WorkspaceEnforcedPolicyT = WorkspaceEnforcedPolicyAssociation>
  void SetWorkspaceEnforcedPolicy(WorkspaceEnforcedPolicyT&& value) {
    m_workspaceEnforcedPolicyHasBeenSet = true;
    m_workspaceEnforcedPolicy = std::forward<WorkspaceEnforcedPolicyT>(value);
  }
  template <typename WorkspaceEnforcedPolicyT = WorkspaceEnforcedPolicyAssociation>
  AgenticWorkspaceConfiguration& WithWorkspaceEnforcedPolicy(WorkspaceEnforcedPolicyT&& value) {
    SetWorkspaceEnforcedPolicy(std::forward<WorkspaceEnforcedPolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent-enforced policy associated with the WorkSpace. This field is absent
   * if none is associated.</p>
   */
  inline const AgentEnforcedPolicyAssociation& GetAgentEnforcedPolicy() const { return m_agentEnforcedPolicy; }
  inline bool AgentEnforcedPolicyHasBeenSet() const { return m_agentEnforcedPolicyHasBeenSet; }
  template <typename AgentEnforcedPolicyT = AgentEnforcedPolicyAssociation>
  void SetAgentEnforcedPolicy(AgentEnforcedPolicyT&& value) {
    m_agentEnforcedPolicyHasBeenSet = true;
    m_agentEnforcedPolicy = std::forward<AgentEnforcedPolicyT>(value);
  }
  template <typename AgentEnforcedPolicyT = AgentEnforcedPolicyAssociation>
  AgenticWorkspaceConfiguration& WithAgentEnforcedPolicy(AgentEnforcedPolicyT&& value) {
    SetAgentEnforcedPolicy(std::forward<AgentEnforcedPolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The health of the agent on the WorkSpace. This field isn't returned if the
   * service can't get the agent's health.</p>
   */
  inline const AgenticRuntimeState& GetAgenticRuntimeState() const { return m_agenticRuntimeState; }
  inline bool AgenticRuntimeStateHasBeenSet() const { return m_agenticRuntimeStateHasBeenSet; }
  template <typename AgenticRuntimeStateT = AgenticRuntimeState>
  void SetAgenticRuntimeState(AgenticRuntimeStateT&& value) {
    m_agenticRuntimeStateHasBeenSet = true;
    m_agenticRuntimeState = std::forward<AgenticRuntimeStateT>(value);
  }
  template <typename AgenticRuntimeStateT = AgenticRuntimeState>
  AgenticWorkspaceConfiguration& WithAgenticRuntimeState(AgenticRuntimeStateT&& value) {
    SetAgenticRuntimeState(std::forward<AgenticRuntimeStateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The management mode of the persona configuration that the WorkSpace was
   * created from.</p>
   */
  inline AgenticManagementMode GetAgenticManagementMode() const { return m_agenticManagementMode; }
  inline bool AgenticManagementModeHasBeenSet() const { return m_agenticManagementModeHasBeenSet; }
  inline void SetAgenticManagementMode(AgenticManagementMode value) {
    m_agenticManagementModeHasBeenSet = true;
    m_agenticManagementMode = value;
  }
  inline AgenticWorkspaceConfiguration& WithAgenticManagementMode(AgenticManagementMode value) {
    SetAgenticManagementMode(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<WorkspaceModel> m_models;

  WorkspaceAgentRuntime m_agentRuntime;

  Aws::Vector<WorkspaceAgenticConnector> m_connectors;

  Aws::Vector<WorkspaceAgenticContext> m_contexts;

  WorkspaceEnforcedPolicyAssociation m_workspaceEnforcedPolicy;

  AgentEnforcedPolicyAssociation m_agentEnforcedPolicy;

  AgenticRuntimeState m_agenticRuntimeState;

  AgenticManagementMode m_agenticManagementMode{AgenticManagementMode::NOT_SET};
  bool m_modelsHasBeenSet = false;
  bool m_agentRuntimeHasBeenSet = false;
  bool m_connectorsHasBeenSet = false;
  bool m_contextsHasBeenSet = false;
  bool m_workspaceEnforcedPolicyHasBeenSet = false;
  bool m_agentEnforcedPolicyHasBeenSet = false;
  bool m_agenticRuntimeStateHasBeenSet = false;
  bool m_agenticManagementModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
