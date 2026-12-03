/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class AcceptCurationProposalRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API AcceptCurationProposalRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AcceptCurationProposal"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ID of the proposal to accept.</p>
   */
  inline const Aws::String& GetCurationProposalId() const { return m_curationProposalId; }
  inline bool CurationProposalIdHasBeenSet() const { return m_curationProposalIdHasBeenSet; }
  template <typename CurationProposalIdT = Aws::String>
  void SetCurationProposalId(CurationProposalIdT&& value) {
    m_curationProposalIdHasBeenSet = true;
    m_curationProposalId = std::forward<CurationProposalIdT>(value);
  }
  template <typename CurationProposalIdT = Aws::String>
  AcceptCurationProposalRequest& WithCurationProposalId(CurationProposalIdT&& value) {
    SetCurationProposalId(std::forward<CurationProposalIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context that the proposal belongs to, by its ID or ARN. If the
   * proposal belongs to another agent context, the request fails with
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
  AcceptCurationProposalRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The revisionId the curator observed. A mismatch means a stale view.</p>
   */
  inline const Aws::String& GetRevisionId() const { return m_revisionId; }
  inline bool RevisionIdHasBeenSet() const { return m_revisionIdHasBeenSet; }
  template <typename RevisionIdT = Aws::String>
  void SetRevisionId(RevisionIdT&& value) {
    m_revisionIdHasBeenSet = true;
    m_revisionId = std::forward<RevisionIdT>(value);
  }
  template <typename RevisionIdT = Aws::String>
  AcceptCurationProposalRequest& WithRevisionId(RevisionIdT&& value) {
    SetRevisionId(std::forward<RevisionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to make the request
   * idempotent. For 8 hours, a retry with the same token returns the proposal's
   * current state, and the same token used with another proposal returns a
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
  AcceptCurationProposalRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_curationProposalId;

  Aws::String m_agentContextId;

  Aws::String m_revisionId;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_curationProposalIdHasBeenSet = false;
  bool m_agentContextIdHasBeenSet = false;
  bool m_revisionIdHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
