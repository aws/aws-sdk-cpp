/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/ChangeSetOperation.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class UpdateChangeSetRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API UpdateChangeSetRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateChangeSet"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The change set to edit: the <code>changeSetId</code> that GetCurationProposal
   * returns.</p>
   */
  inline const Aws::String& GetChangeSetId() const { return m_changeSetId; }
  inline bool ChangeSetIdHasBeenSet() const { return m_changeSetIdHasBeenSet; }
  template <typename ChangeSetIdT = Aws::String>
  void SetChangeSetId(ChangeSetIdT&& value) {
    m_changeSetIdHasBeenSet = true;
    m_changeSetId = std::forward<ChangeSetIdT>(value);
  }
  template <typename ChangeSetIdT = Aws::String>
  UpdateChangeSetRequest& WithChangeSetId(ChangeSetIdT&& value) {
    SetChangeSetId(std::forward<ChangeSetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context that the change set belongs to, by its ID or ARN. AWS
   * Context authorizes the request on this agent context's ARN. If the change set
   * belongs to another agent context, the request fails with
   * <code>ResourceNotFoundException</code>.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  UpdateChangeSetRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The change set version that you read with GetChangeSet. The edit applies only
   * if it's still the latest version. Otherwise, the request fails with
   * <code>ConflictException</code>.</p>
   */
  inline int GetChangeSetVersion() const { return m_changeSetVersion; }
  inline bool ChangeSetVersionHasBeenSet() const { return m_changeSetVersionHasBeenSet; }
  inline void SetChangeSetVersion(int value) {
    m_changeSetVersionHasBeenSet = true;
    m_changeSetVersion = value;
  }
  inline UpdateChangeSetRequest& WithChangeSetVersion(int value) {
    SetChangeSetVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to make the request
   * idempotent. For 8 hours, a retry of the same request with the same token returns
   * the change set's latest version without writing again, and the same token used
   * for another change set or a different request returns a
   * <code>ValidationException</code>.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  UpdateChangeSetRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Operations to remove, copied unchanged from
   * <code>ListChangeSetOperations</code>. A retry must resend the same list with the
   * same clientToken.</p>
   */
  inline const Aws::Vector<ChangeSetOperation>& GetOperationsToRemove() const { return m_operationsToRemove; }
  inline bool OperationsToRemoveHasBeenSet() const { return m_operationsToRemoveHasBeenSet; }
  template <typename OperationsToRemoveT = Aws::Vector<ChangeSetOperation>>
  void SetOperationsToRemove(OperationsToRemoveT&& value) {
    m_operationsToRemoveHasBeenSet = true;
    m_operationsToRemove = std::forward<OperationsToRemoveT>(value);
  }
  template <typename OperationsToRemoveT = Aws::Vector<ChangeSetOperation>>
  UpdateChangeSetRequest& WithOperationsToRemove(OperationsToRemoveT&& value) {
    SetOperationsToRemove(std::forward<OperationsToRemoveT>(value));
    return *this;
  }
  template <typename OperationsToRemoveT = ChangeSetOperation>
  UpdateChangeSetRequest& AddOperationsToRemove(OperationsToRemoveT&& value) {
    m_operationsToRemoveHasBeenSet = true;
    m_operationsToRemove.emplace_back(std::forward<OperationsToRemoveT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_changeSetId;

  Aws::String m_agentContextId;

  int m_changeSetVersion{0};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::Vector<ChangeSetOperation> m_operationsToRemove;
  bool m_changeSetIdHasBeenSet = false;
  bool m_agentContextIdHasBeenSet = false;
  bool m_changeSetVersionHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_operationsToRemoveHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
