/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessControlConfig.h>
#include <aws/context/model/TaskInputConfiguration.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class StartTaskRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API StartTaskRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "StartTask"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The agent context, as an ID or ARN.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  StartTaskRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure that the
   * request completes no more than one time. The token is scoped to your account and
   * the agent context. If you reuse a token on the same agent context with different
   * parameters, the request fails with <code>ValidationException</code>.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  StartTaskRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the task. Up to 1,024 characters, with no control
   * characters.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  StartTaskRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the task imports. Set exactly one member. The member that you set
   * determines the task's <code>type</code>.</p>
   */
  inline const TaskInputConfiguration& GetInputConfiguration() const { return m_inputConfiguration; }
  inline bool InputConfigurationHasBeenSet() const { return m_inputConfigurationHasBeenSet; }
  template <typename InputConfigurationT = TaskInputConfiguration>
  void SetInputConfiguration(InputConfigurationT&& value) {
    m_inputConfigurationHasBeenSet = true;
    m_inputConfiguration = std::forward<InputConfigurationT>(value);
  }
  template <typename InputConfigurationT = TaskInputConfiguration>
  StartTaskRequest& WithInputConfiguration(InputConfigurationT&& value) {
    SetInputConfiguration(std::forward<InputConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Who can see the content that the task adds to the agent context. AWS Context
   * supports only one entry: <code>ALLOW</code> with <code>principalId</code>
   * <code>*</code>, so that every reader of the agent context can see it. If you
   * omit it or send no entries, AWS Context uses that entry. If you name any other
   * principal, include a <code>DENY</code> entry, or send more than one entry, the
   * request fails with <code>ValidationException</code>, and no task is started.</p>
   */
  inline const AccessControlConfig& GetAccessControlConfig() const { return m_accessControlConfig; }
  inline bool AccessControlConfigHasBeenSet() const { return m_accessControlConfigHasBeenSet; }
  template <typename AccessControlConfigT = AccessControlConfig>
  void SetAccessControlConfig(AccessControlConfigT&& value) {
    m_accessControlConfigHasBeenSet = true;
    m_accessControlConfig = std::forward<AccessControlConfigT>(value);
  }
  template <typename AccessControlConfigT = AccessControlConfig>
  StartTaskRequest& WithAccessControlConfig(AccessControlConfigT&& value) {
    SetAccessControlConfig(std::forward<AccessControlConfigT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentContextId;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_description;

  TaskInputConfiguration m_inputConfiguration;

  AccessControlConfig m_accessControlConfig;
  bool m_agentContextIdHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_descriptionHasBeenSet = false;
  bool m_inputConfigurationHasBeenSet = false;
  bool m_accessControlConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
