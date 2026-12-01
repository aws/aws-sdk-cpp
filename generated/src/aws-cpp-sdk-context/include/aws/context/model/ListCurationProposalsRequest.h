/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessControl.h>
#include <aws/context/model/CurationProposalStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class ListCurationProposalsRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API ListCurationProposalsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListCurationProposals"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The agent context whose proposals you want to list, by its ID or ARN.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  ListCurationProposalsRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status to scope the queue to, for example, PENDING_REVIEW for the review
   * queue. Required: a request lists one status, so list each status you want in its
   * own request.</p> <p>Valid values:</p> <ul> <li> <p> <code>PENDING_REVIEW</code>
   * - Waiting for a curator's decision. The only status Accept and Reject act
   * on.</p> </li> <li> <p> <code>APPROVED</code> - A curator accepted it. Its change
   * set is published or publishing.</p> </li> <li> <p> <code>REJECTED</code> -
   * Closed without applying its change set: a curator rejected it, or the service
   * did when a holding policy's review window passed with no decision
   * (<code>statusReasonCode</code> REQUEST_EXPIRED).</p> </li> <li> <p>
   * <code>SUPERSEDED</code> - A newer proposal for the same document replaced
   * it.</p> </li> <li> <p> <code>FAILED</code> - The proposal was accepted, but
   * publishing its change set failed. This status is final. To apply the change,
   * submit it again.</p> </li> <li> <p> <code>PUBLISHING</code> - Accepted and
   * publishing asynchronously (an ontology-schema publish). The status then changes
   * to APPROVED or FAILED.</p> </li> <li> <p> <code>ARCHIVED</code> - The connection
   * that produced it was removed from the agent context.
   * <code>statusReason.code</code> is CONNECTION_REMOVED.</p> </li> </ul>
   */
  inline CurationProposalStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(CurationProposalStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ListCurationProposalsRequest& WithStatus(CurationProposalStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <code>accessControl</code> value to list proposals for. If you omit it,
   * every proposal in the status is listed, each with its
   * <code>accessControl</code>. If you specify a value that isn't listed, the
   * request fails with <code>ValidationException</code>.</p> <p>Valid values:</p>
   * <ul> <li> <p> <code>ACL_RESTRICTED</code> - Only an allowed end user can read
   * the content (its operations), and the change set can't be edited. Every caller
   * can read its metadata, and its proposal's <code>title</code> names no nodes or
   * edges.</p> </li> <li> <p> <code>NO_ACL</code> - Every caller can read the
   * content.</p> </li> </ul>
   */
  inline AccessControl GetAccessControl() const { return m_accessControl; }
  inline bool AccessControlHasBeenSet() const { return m_accessControlHasBeenSet; }
  inline void SetAccessControl(AccessControl value) {
    m_accessControlHasBeenSet = true;
    m_accessControl = value;
  }
  inline ListCurationProposalsRequest& WithAccessControl(AccessControl value) {
    SetAccessControl(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Maximum number of results per page (upper bound, not a target). The service
   * might return fewer. Defaults to 50. A value outside 1–100 fails with
   * <code>ValidationException</code>.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListCurationProposalsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Opaque pagination cursor from a prior response. Omit for the first page.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListCurationProposalsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentContextId;

  CurationProposalStatus m_status{CurationProposalStatus::NOT_SET};

  AccessControl m_accessControl{AccessControl::NOT_SET};

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_agentContextIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_accessControlHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
