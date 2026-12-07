/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/workspaces/WorkSpacesRequest.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticManagementMode.h>
#include <aws/workspaces/model/Tag.h>

#include <utility>

namespace Aws {
namespace WorkSpaces {
namespace Model {

/**
 */
class CreateAgenticPersonaConfigurationRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API CreateAgenticPersonaConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateAgenticPersonaConfiguration"; }

  AWS_WORKSPACES_API Aws::String SerializePayload() const override;

  AWS_WORKSPACES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure that the
   * operation completes no more than one time. If this token matches a previous
   * request with the same parameters, the service returns the result of that request
   * and doesn't create another persona configuration.</p> <p>If you reuse the token
   * with different parameters, the operation returns
   * <code>ValidationException</code>. If you deleted the persona configuration
   * created with this token, the operation returns
   * <code>ResourceNotFoundException</code>.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateAgenticPersonaConfigurationRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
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
  CreateAgenticPersonaConfigurationRequest& WithName(NameT&& value) {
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
  CreateAgenticPersonaConfigurationRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers of the models that WorkSpaces created with this configuration
   * can use. Specify 1–25 models. The models must be on your account's model
   * list.</p>
   */
  inline const Aws::Vector<Aws::String>& GetModelIds() const { return m_modelIds; }
  inline bool ModelIdsHasBeenSet() const { return m_modelIdsHasBeenSet; }
  template <typename ModelIdsT = Aws::Vector<Aws::String>>
  void SetModelIds(ModelIdsT&& value) {
    m_modelIdsHasBeenSet = true;
    m_modelIds = std::forward<ModelIdsT>(value);
  }
  template <typename ModelIdsT = Aws::Vector<Aws::String>>
  CreateAgenticPersonaConfigurationRequest& WithModelIds(ModelIdsT&& value) {
    SetModelIds(std::forward<ModelIdsT>(value));
    return *this;
  }
  template <typename ModelIdsT = Aws::String>
  CreateAgenticPersonaConfigurationRequest& AddModelIds(ModelIdsT&& value) {
    m_modelIdsHasBeenSet = true;
    m_modelIds.emplace_back(std::forward<ModelIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers of the connectors to add to WorkSpaces created with this
   * configuration. The connectors must be activated for your account.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAgenticConnectorIds() const { return m_agenticConnectorIds; }
  inline bool AgenticConnectorIdsHasBeenSet() const { return m_agenticConnectorIdsHasBeenSet; }
  template <typename AgenticConnectorIdsT = Aws::Vector<Aws::String>>
  void SetAgenticConnectorIds(AgenticConnectorIdsT&& value) {
    m_agenticConnectorIdsHasBeenSet = true;
    m_agenticConnectorIds = std::forward<AgenticConnectorIdsT>(value);
  }
  template <typename AgenticConnectorIdsT = Aws::Vector<Aws::String>>
  CreateAgenticPersonaConfigurationRequest& WithAgenticConnectorIds(AgenticConnectorIdsT&& value) {
    SetAgenticConnectorIds(std::forward<AgenticConnectorIdsT>(value));
    return *this;
  }
  template <typename AgenticConnectorIdsT = Aws::String>
  CreateAgenticPersonaConfigurationRequest& AddAgenticConnectorIds(AgenticConnectorIdsT&& value) {
    m_agenticConnectorIdsHasBeenSet = true;
    m_agenticConnectorIds.emplace_back(std::forward<AgenticConnectorIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers of the contexts to add to WorkSpaces created with this
   * configuration.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAgenticContextIds() const { return m_agenticContextIds; }
  inline bool AgenticContextIdsHasBeenSet() const { return m_agenticContextIdsHasBeenSet; }
  template <typename AgenticContextIdsT = Aws::Vector<Aws::String>>
  void SetAgenticContextIds(AgenticContextIdsT&& value) {
    m_agenticContextIdsHasBeenSet = true;
    m_agenticContextIds = std::forward<AgenticContextIdsT>(value);
  }
  template <typename AgenticContextIdsT = Aws::Vector<Aws::String>>
  CreateAgenticPersonaConfigurationRequest& WithAgenticContextIds(AgenticContextIdsT&& value) {
    SetAgenticContextIds(std::forward<AgenticContextIdsT>(value));
    return *this;
  }
  template <typename AgenticContextIdsT = Aws::String>
  CreateAgenticPersonaConfigurationRequest& AddAgenticContextIds(AgenticContextIdsT&& value) {
    m_agenticContextIdsHasBeenSet = true;
    m_agenticContextIds.emplace_back(std::forward<AgenticContextIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the WorkSpace-enforced policy to apply to WorkSpaces
   * created with this configuration.</p>
   */
  inline const Aws::String& GetWorkspaceEnforcedPolicyId() const { return m_workspaceEnforcedPolicyId; }
  inline bool WorkspaceEnforcedPolicyIdHasBeenSet() const { return m_workspaceEnforcedPolicyIdHasBeenSet; }
  template <typename WorkspaceEnforcedPolicyIdT = Aws::String>
  void SetWorkspaceEnforcedPolicyId(WorkspaceEnforcedPolicyIdT&& value) {
    m_workspaceEnforcedPolicyIdHasBeenSet = true;
    m_workspaceEnforcedPolicyId = std::forward<WorkspaceEnforcedPolicyIdT>(value);
  }
  template <typename WorkspaceEnforcedPolicyIdT = Aws::String>
  CreateAgenticPersonaConfigurationRequest& WithWorkspaceEnforcedPolicyId(WorkspaceEnforcedPolicyIdT&& value) {
    SetWorkspaceEnforcedPolicyId(std::forward<WorkspaceEnforcedPolicyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the agent-enforced policy to apply to WorkSpaces created
   * with this configuration.</p>
   */
  inline const Aws::String& GetAgentEnforcedPolicyId() const { return m_agentEnforcedPolicyId; }
  inline bool AgentEnforcedPolicyIdHasBeenSet() const { return m_agentEnforcedPolicyIdHasBeenSet; }
  template <typename AgentEnforcedPolicyIdT = Aws::String>
  void SetAgentEnforcedPolicyId(AgentEnforcedPolicyIdT&& value) {
    m_agentEnforcedPolicyIdHasBeenSet = true;
    m_agentEnforcedPolicyId = std::forward<AgentEnforcedPolicyIdT>(value);
  }
  template <typename AgentEnforcedPolicyIdT = Aws::String>
  CreateAgenticPersonaConfigurationRequest& WithAgentEnforcedPolicyId(AgentEnforcedPolicyIdT&& value) {
    SetAgentEnforcedPolicyId(std::forward<AgentEnforcedPolicyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The management mode of WorkSpaces that you create with this persona
   * configuration. The management mode specifies who manages the agent. Valid
   * values:</p> <ul> <li> <p> <code>AMAZON_MANAGED</code> – WorkSpaces applies the
   * configuration's models, connectors, contexts, and policies to the WorkSpace, and
   * routes the agent's model requests through the WorkSpaces gateway.</p> </li> <li>
   * <p> <code>SELF_MANAGED</code> – You manage how the agent is configured and used,
   * and users sign in with the methods that you allow. WorkSpaces stores the
   * configuration but doesn't apply any of it or use the WorkSpaces gateway.
   * WorkSpaces that you create with this configuration don't enforce its
   * WorkSpace-enforced or agent-enforced policies.</p> </li> </ul> <p>If you don't
   * specify a management mode, the persona configuration is
   * <code>AMAZON_MANAGED</code>.</p> <p>You can't change the management mode after
   * you create the configuration.</p>
   */
  inline AgenticManagementMode GetAgenticManagementMode() const { return m_agenticManagementMode; }
  inline bool AgenticManagementModeHasBeenSet() const { return m_agenticManagementModeHasBeenSet; }
  inline void SetAgenticManagementMode(AgenticManagementMode value) {
    m_agenticManagementModeHasBeenSet = true;
    m_agenticManagementMode = value;
  }
  inline CreateAgenticPersonaConfigurationRequest& WithAgenticManagementMode(AgenticManagementMode value) {
    SetAgenticManagementMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to add to the persona configuration.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateAgenticPersonaConfigurationRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateAgenticPersonaConfigurationRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_name;

  Aws::String m_description;

  Aws::Vector<Aws::String> m_modelIds;

  Aws::Vector<Aws::String> m_agenticConnectorIds;

  Aws::Vector<Aws::String> m_agenticContextIds;

  Aws::String m_workspaceEnforcedPolicyId;

  Aws::String m_agentEnforcedPolicyId;

  AgenticManagementMode m_agenticManagementMode{AgenticManagementMode::NOT_SET};

  Aws::Vector<Tag> m_tags;
  bool m_clientTokenHasBeenSet = true;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_modelIdsHasBeenSet = false;
  bool m_agenticConnectorIdsHasBeenSet = false;
  bool m_agenticContextIdsHasBeenSet = false;
  bool m_workspaceEnforcedPolicyIdHasBeenSet = false;
  bool m_agentEnforcedPolicyIdHasBeenSet = false;
  bool m_agenticManagementModeHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
