/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticManagementMode.h>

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
 * <p>Describes an agentic persona configuration, which is a template of models,
 * connectors, contexts, and enforced policies. When you create a WorkSpace with a
 * persona configuration, the WorkSpace receives a copy of its
 * settings.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AgenticPersonaConfiguration">AWS
 * API Reference</a></p>
 */
class AgenticPersonaConfiguration {
 public:
  AWS_WORKSPACES_API AgenticPersonaConfiguration() = default;
  AWS_WORKSPACES_API AgenticPersonaConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API AgenticPersonaConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the persona configuration.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  AgenticPersonaConfiguration& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the persona configuration.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  AgenticPersonaConfiguration& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the persona configuration.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  AgenticPersonaConfiguration& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the agent runtime.</p>
   */
  inline const Aws::String& GetAgentRuntimeId() const { return m_agentRuntimeId; }
  inline bool AgentRuntimeIdHasBeenSet() const { return m_agentRuntimeIdHasBeenSet; }
  template <typename AgentRuntimeIdT = Aws::String>
  void SetAgentRuntimeId(AgentRuntimeIdT&& value) {
    m_agentRuntimeIdHasBeenSet = true;
    m_agentRuntimeId = std::forward<AgentRuntimeIdT>(value);
  }
  template <typename AgentRuntimeIdT = Aws::String>
  AgenticPersonaConfiguration& WithAgentRuntimeId(AgentRuntimeIdT&& value) {
    SetAgentRuntimeId(std::forward<AgentRuntimeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers of the models.</p>
   */
  inline const Aws::Vector<Aws::String>& GetModelIds() const { return m_modelIds; }
  inline bool ModelIdsHasBeenSet() const { return m_modelIdsHasBeenSet; }
  template <typename ModelIdsT = Aws::Vector<Aws::String>>
  void SetModelIds(ModelIdsT&& value) {
    m_modelIdsHasBeenSet = true;
    m_modelIds = std::forward<ModelIdsT>(value);
  }
  template <typename ModelIdsT = Aws::Vector<Aws::String>>
  AgenticPersonaConfiguration& WithModelIds(ModelIdsT&& value) {
    SetModelIds(std::forward<ModelIdsT>(value));
    return *this;
  }
  template <typename ModelIdsT = Aws::String>
  AgenticPersonaConfiguration& AddModelIds(ModelIdsT&& value) {
    m_modelIdsHasBeenSet = true;
    m_modelIds.emplace_back(std::forward<ModelIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers of the connectors.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAgenticConnectorIds() const { return m_agenticConnectorIds; }
  inline bool AgenticConnectorIdsHasBeenSet() const { return m_agenticConnectorIdsHasBeenSet; }
  template <typename AgenticConnectorIdsT = Aws::Vector<Aws::String>>
  void SetAgenticConnectorIds(AgenticConnectorIdsT&& value) {
    m_agenticConnectorIdsHasBeenSet = true;
    m_agenticConnectorIds = std::forward<AgenticConnectorIdsT>(value);
  }
  template <typename AgenticConnectorIdsT = Aws::Vector<Aws::String>>
  AgenticPersonaConfiguration& WithAgenticConnectorIds(AgenticConnectorIdsT&& value) {
    SetAgenticConnectorIds(std::forward<AgenticConnectorIdsT>(value));
    return *this;
  }
  template <typename AgenticConnectorIdsT = Aws::String>
  AgenticPersonaConfiguration& AddAgenticConnectorIds(AgenticConnectorIdsT&& value) {
    m_agenticConnectorIdsHasBeenSet = true;
    m_agenticConnectorIds.emplace_back(std::forward<AgenticConnectorIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers of the contexts.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAgenticContextIds() const { return m_agenticContextIds; }
  inline bool AgenticContextIdsHasBeenSet() const { return m_agenticContextIdsHasBeenSet; }
  template <typename AgenticContextIdsT = Aws::Vector<Aws::String>>
  void SetAgenticContextIds(AgenticContextIdsT&& value) {
    m_agenticContextIdsHasBeenSet = true;
    m_agenticContextIds = std::forward<AgenticContextIdsT>(value);
  }
  template <typename AgenticContextIdsT = Aws::Vector<Aws::String>>
  AgenticPersonaConfiguration& WithAgenticContextIds(AgenticContextIdsT&& value) {
    SetAgenticContextIds(std::forward<AgenticContextIdsT>(value));
    return *this;
  }
  template <typename AgenticContextIdsT = Aws::String>
  AgenticPersonaConfiguration& AddAgenticContextIds(AgenticContextIdsT&& value) {
    m_agenticContextIdsHasBeenSet = true;
    m_agenticContextIds.emplace_back(std::forward<AgenticContextIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the persona configuration was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  AgenticPersonaConfiguration& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the WorkSpace-enforced policy.</p>
   */
  inline const Aws::String& GetWorkspaceEnforcedPolicyId() const { return m_workspaceEnforcedPolicyId; }
  inline bool WorkspaceEnforcedPolicyIdHasBeenSet() const { return m_workspaceEnforcedPolicyIdHasBeenSet; }
  template <typename WorkspaceEnforcedPolicyIdT = Aws::String>
  void SetWorkspaceEnforcedPolicyId(WorkspaceEnforcedPolicyIdT&& value) {
    m_workspaceEnforcedPolicyIdHasBeenSet = true;
    m_workspaceEnforcedPolicyId = std::forward<WorkspaceEnforcedPolicyIdT>(value);
  }
  template <typename WorkspaceEnforcedPolicyIdT = Aws::String>
  AgenticPersonaConfiguration& WithWorkspaceEnforcedPolicyId(WorkspaceEnforcedPolicyIdT&& value) {
    SetWorkspaceEnforcedPolicyId(std::forward<WorkspaceEnforcedPolicyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the agent-enforced policy.</p>
   */
  inline const Aws::String& GetAgentEnforcedPolicyId() const { return m_agentEnforcedPolicyId; }
  inline bool AgentEnforcedPolicyIdHasBeenSet() const { return m_agentEnforcedPolicyIdHasBeenSet; }
  template <typename AgentEnforcedPolicyIdT = Aws::String>
  void SetAgentEnforcedPolicyId(AgentEnforcedPolicyIdT&& value) {
    m_agentEnforcedPolicyIdHasBeenSet = true;
    m_agentEnforcedPolicyId = std::forward<AgentEnforcedPolicyIdT>(value);
  }
  template <typename AgentEnforcedPolicyIdT = Aws::String>
  AgenticPersonaConfiguration& WithAgentEnforcedPolicyId(AgentEnforcedPolicyIdT&& value) {
    SetAgentEnforcedPolicyId(std::forward<AgentEnforcedPolicyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The management mode of the persona configuration: <code>AMAZON_MANAGED</code>
   * or <code>SELF_MANAGED</code>. For what each value means, see
   * <code>CreateAgenticPersonaConfiguration</code>.</p>
   */
  inline AgenticManagementMode GetAgenticManagementMode() const { return m_agenticManagementMode; }
  inline bool AgenticManagementModeHasBeenSet() const { return m_agenticManagementModeHasBeenSet; }
  inline void SetAgenticManagementMode(AgenticManagementMode value) {
    m_agenticManagementModeHasBeenSet = true;
    m_agenticManagementMode = value;
  }
  inline AgenticPersonaConfiguration& WithAgenticManagementMode(AgenticManagementMode value) {
    SetAgenticManagementMode(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_name;

  Aws::String m_description;

  Aws::String m_agentRuntimeId;

  Aws::Vector<Aws::String> m_modelIds;

  Aws::Vector<Aws::String> m_agenticConnectorIds;

  Aws::Vector<Aws::String> m_agenticContextIds;

  Aws::Utils::DateTime m_createdAt{};

  Aws::String m_workspaceEnforcedPolicyId;

  Aws::String m_agentEnforcedPolicyId;

  AgenticManagementMode m_agenticManagementMode{AgenticManagementMode::NOT_SET};
  bool m_idHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_agentRuntimeIdHasBeenSet = false;
  bool m_modelIdsHasBeenSet = false;
  bool m_agenticConnectorIdsHasBeenSet = false;
  bool m_agenticContextIdsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_workspaceEnforcedPolicyIdHasBeenSet = false;
  bool m_agentEnforcedPolicyIdHasBeenSet = false;
  bool m_agenticManagementModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
