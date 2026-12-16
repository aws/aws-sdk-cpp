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
 * <p>A delegation as returned by the operations that accept, reject, or revoke it,
 * and by the operations that accept or reject its renewal. For full detail, call
 * GetDelegation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/DelegationTransition">AWS
 * API Reference</a></p>
 */
class DelegationTransition {
 public:
  AWS_CODA_API DelegationTransition() = default;
  AWS_CODA_API DelegationTransition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API DelegationTransition& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  DelegationTransition& WithDelegationArn(DelegationArnT&& value) {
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
  DelegationTransition& WithPackageArn(PackageArnT&& value) {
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
  DelegationTransition& WithTargetAccountId(TargetAccountIdT&& value) {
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
  inline DelegationTransition& WithStatus(DelegationStatus value) {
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
  DelegationTransition& WithStatusReason(StatusReasonT&& value) {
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
  DelegationTransition& WithDescription(DescriptionT&& value) {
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
  DelegationTransition& WithExpiresAt(ExpiresAtT&& value) {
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
  DelegationTransition& WithAcceptedAt(AcceptedAtT&& value) {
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
  DelegationTransition& WithRevokedAt(RevokedAtT&& value) {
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
  DelegationTransition& WithCreatedAt(CreatedAtT&& value) {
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
  DelegationTransition& WithUpdatedAt(UpdatedAtT&& value) {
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
  inline DelegationTransition& WithRenewalStatus(RenewalStatus value) {
    SetRenewalStatus(value);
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
  DelegationTransition& WithTarget(TargetT&& value) {
    SetTarget(std::forward<TargetT>(value));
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
  DelegationTransition& WithAcceptanceAcknowledgments(AcceptanceAcknowledgmentsT&& value) {
    SetAcceptanceAcknowledgments(std::forward<AcceptanceAcknowledgmentsT>(value));
    return *this;
  }
  inline DelegationTransition& AddAcceptanceAcknowledgments(DelegationAcknowledgment value) {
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

  DelegationTarget m_target;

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
  bool m_targetHasBeenSet = false;
  bool m_acceptanceAcknowledgmentsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
