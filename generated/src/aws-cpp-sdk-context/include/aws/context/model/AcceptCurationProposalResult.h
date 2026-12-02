/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessControl.h>
#include <aws/context/model/Activity.h>
#include <aws/context/model/CurationProposalStatus.h>
#include <aws/context/model/StatusReason.h>
#include <aws/context/model/StatusReasonCode.h>
#include <aws/context/model/TriggeringPolicy.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {
/**
 * <p>The proposal after this call, in its new status.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AcceptCurationProposalResponse">AWS
 * API Reference</a></p>
 */
class AcceptCurationProposalResult {
 public:
  AWS_CONTEXT_API AcceptCurationProposalResult() = default;
  AWS_CONTEXT_API AcceptCurationProposalResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CONTEXT_API AcceptCurationProposalResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The change set this proposal reviews. UpdateChangeSet edits that change set
   * in place, so this ID never changes.</p>
   */
  inline const Aws::String& GetChangeSetId() const { return m_changeSetId; }
  template <typename ChangeSetIdT = Aws::String>
  void SetChangeSetId(ChangeSetIdT&& value) {
    m_changeSetIdHasBeenSet = true;
    m_changeSetId = std::forward<ChangeSetIdT>(value);
  }
  template <typename ChangeSetIdT = Aws::String>
  AcceptCurationProposalResult& WithChangeSetId(ChangeSetIdT&& value) {
    SetChangeSetId(std::forward<ChangeSetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A one-line English title that AWS Context composes for the proposal, at most
   * 1,024 characters. For example, <code>Add 'orders' and 2 more entities, and 20
   * relationships</code>, <code>Add 'orders → customers' and 2 more
   * relationships</code>, or <code>Associate ontology 'my-ontology' version
   * 2</code>. The title names the lead node (the node that starts the most edges,
   * otherwise the first node) by its name, or by its ID if it has no name. For an
   * edge-only change, it names the lead relationship's two node IDs. For an ontology
   * load, it names the ontology ID and version. The title is for display only. It is
   * not translated and is not meant to be parsed.</p> <p>For an
   * <code>ACL_RESTRICTED</code> change set (see <code>accessControl</code>), the
   * title contains only the verb and the counts, with no node, edge, type, or
   * ontology. The title is absent when the change set is unreadable or has nothing
   * to describe, such as a change set that records a connection's removal. A node
   * name or ID, ontology ID, or ontology version longer than 128 characters is
   * truncated to 128 characters, ending in <code>…</code>.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  AcceptCurationProposalResult& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The activity that generated the change set (see <code>Activity</code>). This
   * member can be absent, so handle a proposal that has no activity. For example,
   * it's absent when the change set is unreadable, when AWS Context wrote the change
   * set to load an ontology's schema, when the change set records a connection's
   * removal, and when this API version doesn't recognize the activity.</p>
   */
  inline Activity GetGeneratedBy() const { return m_generatedBy; }
  inline void SetGeneratedBy(Activity value) {
    m_generatedByHasBeenSet = true;
    m_generatedBy = value;
  }
  inline AcceptCurationProposalResult& WithGeneratedBy(Activity value) {
    SetGeneratedBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An opaque revision token. Pass it back as <code>revisionId</code> when you
   * accept or reject the proposal.</p>
   */
  inline const Aws::String& GetRevisionId() const { return m_revisionId; }
  template <typename RevisionIdT = Aws::String>
  void SetRevisionId(RevisionIdT&& value) {
    m_revisionIdHasBeenSet = true;
    m_revisionId = std::forward<RevisionIdT>(value);
  }
  template <typename RevisionIdT = Aws::String>
  AcceptCurationProposalResult& WithRevisionId(RevisionIdT&& value) {
    SetRevisionId(std::forward<RevisionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the curation proposal, such as <code>PENDING_REVIEW</code>
   * while it waits for a decision, <code>APPROVED</code> or <code>REJECTED</code>
   * once it is decided, or <code>ARCHIVED</code> when the connection that produced
   * it was removed from the agent context. New values can be added, so handle a
   * status that you don't recognize.</p> <p>Valid values:</p> <ul> <li> <p>
   * <code>PENDING_REVIEW</code> - Waiting for a curator's decision. The only status
   * Accept and Reject act on.</p> </li> <li> <p> <code>APPROVED</code> - A curator
   * accepted it. Its change set is published or publishing.</p> </li> <li> <p>
   * <code>REJECTED</code> - Closed without applying its change set: a curator
   * rejected it, or the service did when a holding policy's review window passed
   * with no decision (<code>statusReasonCode</code> REQUEST_EXPIRED).</p> </li> <li>
   * <p> <code>SUPERSEDED</code> - A newer proposal for the same document replaced
   * it.</p> </li> <li> <p> <code>FAILED</code> - The proposal was accepted, but
   * publishing its change set failed. This status is final. To apply the change,
   * submit it again.</p> </li> <li> <p> <code>PUBLISHING</code> - Accepted and
   * publishing asynchronously (an ontology-schema publish). The status then changes
   * to APPROVED or FAILED.</p> </li> <li> <p> <code>ARCHIVED</code> - The connection
   * that produced it was removed from the agent context.
   * <code>statusReason.code</code> is CONNECTION_REMOVED.</p> </li> </ul>
   */
  inline CurationProposalStatus GetStatus() const { return m_status; }
  inline void SetStatus(CurationProposalStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AcceptCurationProposalResult& WithStatus(CurationProposalStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why the service decided the proposal, when it did: REQUEST_EXPIRED when a
   * holding policy's auto-reject window passed with no decision. Absent when a
   * curator decided it.</p> <p>Valid values:</p> <ul> <li> <p>
   * <code>REQUEST_EXPIRED</code> - The auto-reject window of a policy that held the
   * proposal passed with no decision, so the service rejected it.</p> </li> <li> <p>
   * <code>CONNECTION_REMOVED</code> - The connection was removed from the agent
   * context. AWS Context removes the data that only that connection produced, and
   * archives the connection's pending proposals.</p> </li> </ul>
   */
  inline StatusReasonCode GetStatusReasonCode() const { return m_statusReasonCode; }
  inline void SetStatusReasonCode(StatusReasonCode value) {
    m_statusReasonCodeHasBeenSet = true;
    m_statusReasonCode = value;
  }
  inline AcceptCurationProposalResult& WithStatusReasonCode(StatusReasonCode value) {
    SetStatusReasonCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Who can read the authorizing change set's content. See
   * <code>AccessControl</code>. If the value is <code>ACL_RESTRICTED</code>,
   * <code>ListChangeSetOperations</code> on <code>changeSetId</code> returns the
   * operations only to an allowed end user. Any other caller gets
   * <code>AccessDeniedException</code>, and <code>GetChangeSet</code> returns only
   * metadata, and the proposal's title has no node names or edge endpoints. The
   * service returns <code>accessControl</code> on every proposal.</p> <p>Valid
   * values:</p> <ul> <li> <p> <code>ACL_RESTRICTED</code> - Only an allowed end user
   * can read the content (its operations), and the change set can't be edited. Every
   * caller can read its metadata, and its proposal's <code>title</code> names no
   * nodes or edges.</p> </li> <li> <p> <code>NO_ACL</code> - Every caller can read
   * the content.</p> </li> </ul>
   */
  inline AccessControl GetAccessControl() const { return m_accessControl; }
  inline void SetAccessControl(AccessControl value) {
    m_accessControlHasBeenSet = true;
    m_accessControl = value;
  }
  inline AcceptCurationProposalResult& WithAccessControl(AccessControl value) {
    SetAccessControl(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The agent context's ID.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  AcceptCurationProposalResult& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the review window closes, which is when a holding
   * policy's <code>autoRejectAfterSeconds</code> elapses. If no curator has decided
   * the proposal by then, AWS Context rejects it with <code>statusReasonCode</code>
   * <code>REQUEST_EXPIRED</code>. Present only while <code>status</code> is
   * <code>PENDING_REVIEW</code> and a holding policy set a window. Absent on every
   * other status.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  AcceptCurationProposalResult& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the curation proposal was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  AcceptCurationProposalResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the curation proposal was last updated, such as when
   * its change set was edited or the proposal was decided. Equal to
   * <code>createdAt</code> until the first update.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  AcceptCurationProposalResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why AWS Context closed the proposal. Set on an <code>ARCHIVED</code>
   * proposal. Absent otherwise.</p>
   */
  inline const StatusReason& GetStatusReason() const { return m_statusReason; }
  template <typename StatusReasonT = StatusReason>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = StatusReason>
  AcceptCurationProposalResult& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The proposal's opaque instance ID. Requests take it as
   * <code>curationProposalId</code>.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  AcceptCurationProposalResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The policies that routed this change set to review (the
   * <code>HOLD_FOR_REVIEW</code> entries in the change set's evaluation). Absent if
   * none held it.</p>
   */
  inline const Aws::Vector<TriggeringPolicy>& GetTriggeringPolicies() const { return m_triggeringPolicies; }
  template <typename TriggeringPoliciesT = Aws::Vector<TriggeringPolicy>>
  void SetTriggeringPolicies(TriggeringPoliciesT&& value) {
    m_triggeringPoliciesHasBeenSet = true;
    m_triggeringPolicies = std::forward<TriggeringPoliciesT>(value);
  }
  template <typename TriggeringPoliciesT = Aws::Vector<TriggeringPolicy>>
  AcceptCurationProposalResult& WithTriggeringPolicies(TriggeringPoliciesT&& value) {
    SetTriggeringPolicies(std::forward<TriggeringPoliciesT>(value));
    return *this;
  }
  template <typename TriggeringPoliciesT = TriggeringPolicy>
  AcceptCurationProposalResult& AddTriggeringPolicies(TriggeringPoliciesT&& value) {
    m_triggeringPoliciesHasBeenSet = true;
    m_triggeringPolicies.emplace_back(std::forward<TriggeringPoliciesT>(value));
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
  AcceptCurationProposalResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_changeSetId;

  Aws::String m_title;

  Activity m_generatedBy{Activity::NOT_SET};

  Aws::String m_revisionId;

  CurationProposalStatus m_status{CurationProposalStatus::NOT_SET};

  StatusReasonCode m_statusReasonCode{StatusReasonCode::NOT_SET};

  AccessControl m_accessControl{AccessControl::NOT_SET};

  Aws::String m_agentContextId;

  Aws::Utils::DateTime m_expiresAt{};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  StatusReason m_statusReason;

  Aws::String m_id;

  Aws::Vector<TriggeringPolicy> m_triggeringPolicies;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_changeSetIdHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_generatedByHasBeenSet = false;
  bool m_revisionIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonCodeHasBeenSet = false;
  bool m_accessControlHasBeenSet = false;
  bool m_agentContextIdHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_idHasBeenSet = false;
  bool m_triggeringPoliciesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
