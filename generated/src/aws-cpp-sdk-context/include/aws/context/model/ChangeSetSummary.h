/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessControl.h>
#include <aws/context/model/Activity.h>
#include <aws/context/model/ChangeSetStatus.h>
#include <aws/context/model/StatusReason.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>A summary of a change set's latest version, as returned by
 * ListChangeSets.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ChangeSetSummary">AWS
 * API Reference</a></p>
 */
class ChangeSetSummary {
 public:
  AWS_CONTEXT_API ChangeSetSummary() = default;
  AWS_CONTEXT_API ChangeSetSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API ChangeSetSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The agent context's ID.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  ChangeSetSummary& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the change set. Valid values:</p> <ul> <li> <p>
   * <code>DRAFT</code> - AWS Context is evaluating the change set against the agent
   * context's curation policies.</p> </li> <li> <p> <code>PENDING</code> - Held for
   * review as a curation proposal. While the change set is <code>PENDING</code>, you
   * can remove operations from it with <code>UpdateChangeSet</code>.</p> </li> <li>
   * <p> <code>AUTHORIZED</code> - The change set is approved, and AWS Context is
   * applying it.</p> </li> <li> <p> <code>SUPPRESSED</code> - AWS Context won't
   * apply the change set, because a curation policy denied it or its curation
   * proposal was closed without approval.</p> </li> <li> <p> <code>PUBLISHED</code>
   * - AWS Context applied the change set to the agent context.</p> </li> <li> <p>
   * <code>FAILED</code> - AWS Context couldn't apply the change set.</p> </li> </ul>
   * <p> <code>SUPPRESSED</code> and <code>PUBLISHED</code> are final. A
   * <code>FAILED</code> change set can still change to <code>PUBLISHED</code> or
   * <code>PENDING</code> if AWS Context retries applying it. New values can be
   * added, so handle a status that you don't recognize.</p>
   */
  inline ChangeSetStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ChangeSetStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ChangeSetSummary& WithStatus(ChangeSetStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the change set was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ChangeSetSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the change set was last updated, such as when its
   * status changed or its operations were edited.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  ChangeSetSummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>See <code>AccessControl</code>. The service returns it on every item.</p>
   * <p>Valid values:</p> <ul> <li> <p> <code>ACL_RESTRICTED</code> - Only an allowed
   * end user can read the content (its operations), and the change set can't be
   * edited. Every caller can read its metadata, and its proposal's
   * <code>title</code> names no nodes or edges.</p> </li> <li> <p>
   * <code>NO_ACL</code> - Every caller can read the content.</p> </li> </ul>
   */
  inline AccessControl GetAccessControl() const { return m_accessControl; }
  inline bool AccessControlHasBeenSet() const { return m_accessControlHasBeenSet; }
  inline void SetAccessControl(AccessControl value) {
    m_accessControlHasBeenSet = true;
    m_accessControl = value;
  }
  inline ChangeSetSummary& WithAccessControl(AccessControl value) {
    SetAccessControl(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The activity that generated the change set. A change set that an
   * <code>IMPORT_ONTOLOGY</code> task writes carries
   * <code>IMPORT_ONTOLOGY_TASK</code>, and one that a <code>CreateChangeSet</code>
   * call makes carries <code>DIRECT_MODIFICATION</code>. A sync of a connected data
   * source's own metadata, such as an AWS Glue Data Catalog sync, carries
   * <code>DATA_SOURCE_INGESTION</code>. To list the change sets that carry a value,
   * filter <code>ListChangeSets</code> on it.</p> <p>This member can be absent, so
   * handle a change set that has no activity. For example, it's absent on a change
   * set that records a connection's removal, on a change set that AWS Context wrote
   * when it loaded an ontology's schema, and on a change set whose activity this API
   * version doesn't recognize.</p>
   */
  inline Activity GetGeneratedBy() const { return m_generatedBy; }
  inline bool GeneratedByHasBeenSet() const { return m_generatedByHasBeenSet; }
  inline void SetGeneratedBy(Activity value) {
    m_generatedByHasBeenSet = true;
    m_generatedBy = value;
  }
  inline ChangeSetSummary& WithGeneratedBy(Activity value) {
    SetGeneratedBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why AWS Context created or closed the change set, for example because a
   * connection was removed from the agent context. AWS Context keeps it across later
   * status changes, including a curator's decision. Absent when AWS Context gave no
   * reason.</p>
   */
  inline const StatusReason& GetStatusReason() const { return m_statusReason; }
  inline bool StatusReasonHasBeenSet() const { return m_statusReasonHasBeenSet; }
  template <typename StatusReasonT = StatusReason>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = StatusReason>
  ChangeSetSummary& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The change set's opaque instance ID. Requests take it as
   * <code>changeSetId</code>.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  ChangeSetSummary& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentContextId;

  ChangeSetStatus m_status{ChangeSetStatus::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  AccessControl m_accessControl{AccessControl::NOT_SET};

  Activity m_generatedBy{Activity::NOT_SET};

  StatusReason m_statusReason;

  Aws::String m_id;
  bool m_agentContextIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_accessControlHasBeenSet = false;
  bool m_generatedByHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_idHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
