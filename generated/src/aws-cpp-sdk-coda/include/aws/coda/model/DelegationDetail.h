/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/DelegationAcknowledgment.h>
#include <aws/coda/model/DelegationStatus.h>
#include <aws/coda/model/DelegationTarget.h>
#include <aws/coda/model/RenewalStatus.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CODA {
namespace Model {

/**
 * <p>A service provider's offer to provision one or more capabilities in a
 * customer account, or in an organization or organizational units (OUs) in
 * Organizations.</p> <p>A delegation in <code>REJECTED</code>,
 * <code>CANCELLED</code>, <code>REQUEST_EXPIRED</code>, <code>EXPIRED</code>, or
 * <code>REVOKED</code> status continues to appear in ListDelegations
 * results.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/DelegationDetail">AWS
 * API Reference</a></p>
 */
class DelegationDetail {
 public:
  AWS_CODA_API DelegationDetail() = default;
  AWS_CODA_API DelegationDetail(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API DelegationDetail& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the delegation.</p>
   */
  inline const Aws::String& GetDelegationArn() const { return m_delegationArn; }
  inline bool DelegationArnHasBeenSet() const { return m_delegationArnHasBeenSet; }
  template <typename DelegationArnT = Aws::String>
  void SetDelegationArn(DelegationArnT&& value) {
    m_delegationArnHasBeenSet = true;
    m_delegationArn = std::forward<DelegationArnT>(value);
  }
  template <typename DelegationArnT = Aws::String>
  DelegationDetail& WithDelegationArn(DelegationArnT&& value) {
    SetDelegationArn(std::forward<DelegationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the delegated package.</p>
   */
  inline const Aws::String& GetPackageArn() const { return m_packageArn; }
  inline bool PackageArnHasBeenSet() const { return m_packageArnHasBeenSet; }
  template <typename PackageArnT = Aws::String>
  void SetPackageArn(PackageArnT&& value) {
    m_packageArnHasBeenSet = true;
    m_packageArn = std::forward<PackageArnT>(value);
  }
  template <typename PackageArnT = Aws::String>
  DelegationDetail& WithPackageArn(PackageArnT&& value) {
    SetPackageArn(std::forward<PackageArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The account that the delegation is offered to and that accepts it: the target
   * account, or the organization's management account for an organization or
   * organizational unit (OU) target. An OU target does not cover this account. For
   * the full scope, see the delegation's <code>Target</code>.</p>
   */
  inline const Aws::String& GetTargetAccountId() const { return m_targetAccountId; }
  inline bool TargetAccountIdHasBeenSet() const { return m_targetAccountIdHasBeenSet; }
  template <typename TargetAccountIdT = Aws::String>
  void SetTargetAccountId(TargetAccountIdT&& value) {
    m_targetAccountIdHasBeenSet = true;
    m_targetAccountId = std::forward<TargetAccountIdT>(value);
  }
  template <typename TargetAccountIdT = Aws::String>
  DelegationDetail& WithTargetAccountId(TargetAccountIdT&& value) {
    SetTargetAccountId(std::forward<TargetAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the delegation.</p>
   */
  inline DelegationStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DelegationStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DelegationDetail& WithStatus(DelegationStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason most recently given when the delegation was rejected or revoked,
   * or when a renewal was rejected.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  inline bool StatusReasonHasBeenSet() const { return m_statusReasonHasBeenSet; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  DelegationDetail& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the delegation, set by the service provider and shown to the
   * customer. It cannot be changed after creation.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  DelegationDetail& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the delegation and its grants expire.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  DelegationDetail& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the delegation was accepted.</p>
   */
  inline const Aws::Utils::DateTime& GetAcceptedAt() const { return m_acceptedAt; }
  inline bool AcceptedAtHasBeenSet() const { return m_acceptedAtHasBeenSet; }
  template <typename AcceptedAtT = Aws::Utils::DateTime>
  void SetAcceptedAt(AcceptedAtT&& value) {
    m_acceptedAtHasBeenSet = true;
    m_acceptedAt = std::forward<AcceptedAtT>(value);
  }
  template <typename AcceptedAtT = Aws::Utils::DateTime>
  DelegationDetail& WithAcceptedAt(AcceptedAtT&& value) {
    SetAcceptedAt(std::forward<AcceptedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the delegation was revoked.</p>
   */
  inline const Aws::Utils::DateTime& GetRevokedAt() const { return m_revokedAt; }
  inline bool RevokedAtHasBeenSet() const { return m_revokedAtHasBeenSet; }
  template <typename RevokedAtT = Aws::Utils::DateTime>
  void SetRevokedAt(RevokedAtT&& value) {
    m_revokedAtHasBeenSet = true;
    m_revokedAt = std::forward<RevokedAtT>(value);
  }
  template <typename RevokedAtT = Aws::Utils::DateTime>
  DelegationDetail& WithRevokedAt(RevokedAtT&& value) {
    SetRevokedAt(std::forward<RevokedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the delegation was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  DelegationDetail& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the delegation was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  DelegationDetail& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the delegation's most recent renewal. <code>Status</code>
   * remains <code>ACCEPTED</code> throughout a renewal.</p>
   */
  inline RenewalStatus GetRenewalStatus() const { return m_renewalStatus; }
  inline bool RenewalStatusHasBeenSet() const { return m_renewalStatusHasBeenSet; }
  inline void SetRenewalStatus(RenewalStatus value) {
    m_renewalStatusHasBeenSet = true;
    m_renewalStatus = value;
  }
  inline DelegationDetail& WithRenewalStatus(RenewalStatus value) {
    SetRenewalStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The expiration date and time that the service provider most recently proposed
   * in a renewal. The proposal is pending only while <code>RenewalStatus</code> is
   * <code>PENDING_RENEWAL</code>. After a rejection, this member keeps the rejected
   * value. After an acceptance, this member is removed and <code>ExpiresAt</code>
   * has the accepted value.</p>
   */
  inline const Aws::Utils::DateTime& GetProposedExpiresAt() const { return m_proposedExpiresAt; }
  inline bool ProposedExpiresAtHasBeenSet() const { return m_proposedExpiresAtHasBeenSet; }
  template <typename ProposedExpiresAtT = Aws::Utils::DateTime>
  void SetProposedExpiresAt(ProposedExpiresAtT&& value) {
    m_proposedExpiresAtHasBeenSet = true;
    m_proposedExpiresAt = std::forward<ProposedExpiresAtT>(value);
  }
  template <typename ProposedExpiresAtT = Aws::Utils::DateTime>
  DelegationDetail& WithProposedExpiresAt(ProposedExpiresAtT&& value) {
    SetProposedExpiresAt(std::forward<ProposedExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the access group that capability grants are associated with when
   * the delegation is accepted. This member is returned only to the service provider
   * that created the delegation.</p>
   */
  inline const Aws::String& GetDefaultAccessGroupArn() const { return m_defaultAccessGroupArn; }
  inline bool DefaultAccessGroupArnHasBeenSet() const { return m_defaultAccessGroupArnHasBeenSet; }
  template <typename DefaultAccessGroupArnT = Aws::String>
  void SetDefaultAccessGroupArn(DefaultAccessGroupArnT&& value) {
    m_defaultAccessGroupArnHasBeenSet = true;
    m_defaultAccessGroupArn = std::forward<DefaultAccessGroupArnT>(value);
  }
  template <typename DefaultAccessGroupArnT = Aws::String>
  DelegationDetail& WithDefaultAccessGroupArn(DefaultAccessGroupArnT&& value) {
    SetDefaultAccessGroupArn(std::forward<DefaultAccessGroupArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The target as the delegation was created: a single account, an entire
   * organization, or specific organizational units (OUs).</p>
   */
  inline const DelegationTarget& GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  template <typename TargetT = DelegationTarget>
  void SetTarget(TargetT&& value) {
    m_targetHasBeenSet = true;
    m_target = std::forward<TargetT>(value);
  }
  template <typename TargetT = DelegationTarget>
  DelegationDetail& WithTarget(TargetT&& value) {
    SetTarget(std::forward<TargetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A label that the service provider assigns to the delegation's target, such as
   * the customer's name. It is returned only to the service provider that created
   * the delegation and cannot be changed after creation.</p>
   */
  inline const Aws::String& GetTargetName() const { return m_targetName; }
  inline bool TargetNameHasBeenSet() const { return m_targetNameHasBeenSet; }
  template <typename TargetNameT = Aws::String>
  void SetTargetName(TargetNameT&& value) {
    m_targetNameHasBeenSet = true;
    m_targetName = std::forward<TargetNameT>(value);
  }
  template <typename TargetNameT = Aws::String>
  DelegationDetail& WithTargetName(TargetNameT&& value) {
    SetTargetName(std::forward<TargetNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The message most recently delivered to the customer: from the original offer,
   * or the latest renewal proposal.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  DelegationDetail& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags attached to the delegation. This member is returned only to the
   * service provider that created the delegation.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  DelegationDetail& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  DelegationDetail& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags applied to the IAM roles provisioned in linked accounts.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetRoleTags() const { return m_roleTags; }
  inline bool RoleTagsHasBeenSet() const { return m_roleTagsHasBeenSet; }
  template <typename RoleTagsT = Aws::Map<Aws::String, Aws::String>>
  void SetRoleTags(RoleTagsT&& value) {
    m_roleTagsHasBeenSet = true;
    m_roleTags = std::forward<RoleTagsT>(value);
  }
  template <typename RoleTagsT = Aws::Map<Aws::String, Aws::String>>
  DelegationDetail& WithRoleTags(RoleTagsT&& value) {
    SetRoleTags(std::forward<RoleTagsT>(value));
    return *this;
  }
  template <typename RoleTagsKeyT = Aws::String, typename RoleTagsValueT = Aws::String>
  DelegationDetail& AddRoleTags(RoleTagsKeyT&& key, RoleTagsValueT&& value) {
    m_roleTagsHasBeenSet = true;
    m_roleTags.emplace(std::forward<RoleTagsKeyT>(key), std::forward<RoleTagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The acknowledgments that the customer made when accepting the delegation.</p>
   */
  inline const Aws::Vector<DelegationAcknowledgment>& GetAcceptanceAcknowledgments() const { return m_acceptanceAcknowledgments; }
  inline bool AcceptanceAcknowledgmentsHasBeenSet() const { return m_acceptanceAcknowledgmentsHasBeenSet; }
  template <typename AcceptanceAcknowledgmentsT = Aws::Vector<DelegationAcknowledgment>>
  void SetAcceptanceAcknowledgments(AcceptanceAcknowledgmentsT&& value) {
    m_acceptanceAcknowledgmentsHasBeenSet = true;
    m_acceptanceAcknowledgments = std::forward<AcceptanceAcknowledgmentsT>(value);
  }
  template <typename AcceptanceAcknowledgmentsT = Aws::Vector<DelegationAcknowledgment>>
  DelegationDetail& WithAcceptanceAcknowledgments(AcceptanceAcknowledgmentsT&& value) {
    SetAcceptanceAcknowledgments(std::forward<AcceptanceAcknowledgmentsT>(value));
    return *this;
  }
  inline DelegationDetail& AddAcceptanceAcknowledgments(DelegationAcknowledgment value) {
    m_acceptanceAcknowledgmentsHasBeenSet = true;
    m_acceptanceAcknowledgments.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_delegationArn;

  Aws::String m_packageArn;

  Aws::String m_targetAccountId;

  DelegationStatus m_status{DelegationStatus::NOT_SET};

  Aws::String m_statusReason;

  Aws::String m_description;

  Aws::Utils::DateTime m_expiresAt{};

  Aws::Utils::DateTime m_acceptedAt{};

  Aws::Utils::DateTime m_revokedAt{};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  RenewalStatus m_renewalStatus{RenewalStatus::NOT_SET};

  Aws::Utils::DateTime m_proposedExpiresAt{};

  Aws::String m_defaultAccessGroupArn;

  DelegationTarget m_target;

  Aws::String m_targetName;

  Aws::String m_message;

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::Map<Aws::String, Aws::String> m_roleTags;

  Aws::Vector<DelegationAcknowledgment> m_acceptanceAcknowledgments;
  bool m_delegationArnHasBeenSet = false;
  bool m_packageArnHasBeenSet = false;
  bool m_targetAccountIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
  bool m_acceptedAtHasBeenSet = false;
  bool m_revokedAtHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_renewalStatusHasBeenSet = false;
  bool m_proposedExpiresAtHasBeenSet = false;
  bool m_defaultAccessGroupArnHasBeenSet = false;
  bool m_targetHasBeenSet = false;
  bool m_targetNameHasBeenSet = false;
  bool m_messageHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_roleTagsHasBeenSet = false;
  bool m_acceptanceAcknowledgmentsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
