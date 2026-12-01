/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/CurationPolicyStatus.h>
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
 * <p>A summary of a curation policy, as returned by ListCurationPolicies. It omits
 * the full resource's <code>description</code> and <code>policyDocument</code>.
 * Get those with GetCurationPolicy.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/CurationPolicySummary">AWS
 * API Reference</a></p>
 */
class CurationPolicySummary {
 public:
  AWS_CONTEXT_API CurationPolicySummary() = default;
  AWS_CONTEXT_API CurationPolicySummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API CurationPolicySummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the curation policy. Requests take it as
   * <code>curationPolicyId</code>.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  CurationPolicySummary& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the curation policy.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  CurationPolicySummary& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the curation policy.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CurationPolicySummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Newest published version. Absent until the policy's first version is created
   * (a DRAFT that has never been published has no version).</p>
   */
  inline const Aws::String& GetLastPublishedVersion() const { return m_lastPublishedVersion; }
  inline bool LastPublishedVersionHasBeenSet() const { return m_lastPublishedVersionHasBeenSet; }
  template <typename LastPublishedVersionT = Aws::String>
  void SetLastPublishedVersion(LastPublishedVersionT&& value) {
    m_lastPublishedVersionHasBeenSet = true;
    m_lastPublishedVersion = std::forward<LastPublishedVersionT>(value);
  }
  template <typename LastPublishedVersionT = Aws::String>
  CurationPolicySummary& WithLastPublishedVersion(LastPublishedVersionT&& value) {
    SetLastPublishedVersion(std::forward<LastPublishedVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An opaque revision token for the working copy. Pass it as
   * <code>revisionId</code> on <code>UpdateCurationPolicy</code>. The update applies
   * only if the token still matches the current working copy.</p>
   */
  inline const Aws::String& GetRevisionId() const { return m_revisionId; }
  inline bool RevisionIdHasBeenSet() const { return m_revisionIdHasBeenSet; }
  template <typename RevisionIdT = Aws::String>
  void SetRevisionId(RevisionIdT&& value) {
    m_revisionIdHasBeenSet = true;
    m_revisionId = std::forward<RevisionIdT>(value);
  }
  template <typename RevisionIdT = Aws::String>
  CurationPolicySummary& WithRevisionId(RevisionIdT&& value) {
    SetRevisionId(std::forward<RevisionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the curation policy was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  CurationPolicySummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the resource last changed. Equal to <code>createdAt</code> until the
   * first update.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  CurationPolicySummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of seconds that a proposal held for review under this policy can
   * wait for a decision before AWS Context rejects it with
   * <code>statusReasonCode</code> <code>REQUEST_EXPIRED</code>. From 86,400 seconds
   * (1 day) to 15,552,000 seconds (180 days). Absent if proposals held under this
   * policy are never rejected automatically.</p>
   */
  inline long long GetAutoRejectAfterSeconds() const { return m_autoRejectAfterSeconds; }
  inline bool AutoRejectAfterSecondsHasBeenSet() const { return m_autoRejectAfterSecondsHasBeenSet; }
  inline void SetAutoRejectAfterSeconds(long long value) {
    m_autoRejectAfterSecondsHasBeenSet = true;
    m_autoRejectAfterSeconds = value;
  }
  inline CurationPolicySummary& WithAutoRejectAfterSeconds(long long value) {
    SetAutoRejectAfterSeconds(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The policy's status.</p> <p>Valid values:</p> <ul> <li> <p>
   * <code>DRAFT</code> - The policy has never been published, so no agent context
   * enforces it.</p> </li> <li> <p> <code>ACTIVE</code> - The policy has a published
   * version, which the agent contexts associated with it enforce.</p> </li> <li> <p>
   * <code>DELETED</code> - The policy is deleted. Nothing enforces it, and only
   * GetCurationPolicy still returns it.</p> </li> </ul>
   */
  inline CurationPolicyStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(CurationPolicyStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CurationPolicySummary& WithStatus(CurationPolicyStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_arn;

  Aws::String m_name;

  Aws::String m_lastPublishedVersion;

  Aws::String m_revisionId;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  long long m_autoRejectAfterSeconds{0};

  CurationPolicyStatus m_status{CurationPolicyStatus::NOT_SET};
  bool m_idHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_lastPublishedVersionHasBeenSet = false;
  bool m_revisionIdHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_autoRejectAfterSecondsHasBeenSet = false;
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
