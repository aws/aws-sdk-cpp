/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessControlConfig.h>
#include <aws/context/model/ChangeSetOperation.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 * <p>The members that CreateChangeSet takes.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/CreateChangeSetRequest">AWS
 * API Reference</a></p>
 */
class CreateChangeSetRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API CreateChangeSetRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateChangeSet"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to make the request
   * idempotent. A retry with the same token returns the same change set.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateChangeSetRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Who can read the nodes that this change set writes. AWS Context refuses it on
   * a change set that only deletes. If you omit it, every reader of the agent
   * context can read a node that the change creates, and every other node keeps its
   * access control. If you specify it, it replaces the access control of every node
   * that the change set writes, and an absent or empty
   * <code>accessControlList</code> lets nobody read them.</p>
   */
  inline const AccessControlConfig& GetAccessControlConfig() const { return m_accessControlConfig; }
  inline bool AccessControlConfigHasBeenSet() const { return m_accessControlConfigHasBeenSet; }
  template <typename AccessControlConfigT = AccessControlConfig>
  void SetAccessControlConfig(AccessControlConfigT&& value) {
    m_accessControlConfigHasBeenSet = true;
    m_accessControlConfig = std::forward<AccessControlConfigT>(value);
  }
  template <typename AccessControlConfigT = AccessControlConfig>
  CreateChangeSetRequest& WithAccessControlConfig(AccessControlConfigT&& value) {
    SetAccessControlConfig(std::forward<AccessControlConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context to change, by its ID or ARN.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  CreateChangeSetRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operations to write, each a <code>ChangeSetOperation</code>, from 1 to
   * 1,000. If the list is empty or names the same entity twice, the request fails
   * with <code>ValidationException</code>.</p>
   */
  inline const Aws::Vector<ChangeSetOperation>& GetOperations() const { return m_operations; }
  inline bool OperationsHasBeenSet() const { return m_operationsHasBeenSet; }
  template <typename OperationsT = Aws::Vector<ChangeSetOperation>>
  void SetOperations(OperationsT&& value) {
    m_operationsHasBeenSet = true;
    m_operations = std::forward<OperationsT>(value);
  }
  template <typename OperationsT = Aws::Vector<ChangeSetOperation>>
  CreateChangeSetRequest& WithOperations(OperationsT&& value) {
    SetOperations(std::forward<OperationsT>(value));
    return *this;
  }
  template <typename OperationsT = ChangeSetOperation>
  CreateChangeSetRequest& AddOperations(OperationsT&& value) {
    m_operationsHasBeenSet = true;
    m_operations.emplace_back(std::forward<OperationsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  AccessControlConfig m_accessControlConfig;

  Aws::String m_agentContextId;

  Aws::Vector<ChangeSetOperation> m_operations;
  bool m_clientTokenHasBeenSet = true;
  bool m_accessControlConfigHasBeenSet = false;
  bool m_agentContextIdHasBeenSet = false;
  bool m_operationsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
