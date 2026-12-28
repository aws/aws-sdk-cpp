/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/PrincipalType.h>
#include <aws/kiro-admin/model/SubscriptionType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace KiroAdmin {
namespace Model {

/**
 * <p>A user or group assigned to a Kiro subscription tier or to the credit
 * pool.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/AssignmentSummary">AWS
 * API Reference</a></p>
 */
class AssignmentSummary {
 public:
  AWS_KIROADMIN_API AssignmentSummary() = default;
  AWS_KIROADMIN_API AssignmentSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API AssignmentSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the user or group.</p>
   */
  inline const Aws::String& GetPrincipalId() const { return m_principalId; }
  inline bool PrincipalIdHasBeenSet() const { return m_principalIdHasBeenSet; }
  template <typename PrincipalIdT = Aws::String>
  void SetPrincipalId(PrincipalIdT&& value) {
    m_principalIdHasBeenSet = true;
    m_principalId = std::forward<PrincipalIdT>(value);
  }
  template <typename PrincipalIdT = Aws::String>
  AssignmentSummary& WithPrincipalId(PrincipalIdT&& value) {
    SetPrincipalId(std::forward<PrincipalIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether <code>principalId</code> is a user or a group.</p>
   */
  inline PrincipalType GetPrincipalType() const { return m_principalType; }
  inline bool PrincipalTypeHasBeenSet() const { return m_principalTypeHasBeenSet; }
  inline void SetPrincipalType(PrincipalType value) {
    m_principalTypeHasBeenSet = true;
    m_principalType = value;
  }
  inline AssignmentSummary& WithPrincipalType(PrincipalType value) {
    SetPrincipalType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The subscription tier the user or group is assigned to, or
   * <code>CREDIT_POOL</code>.</p>
   */
  inline SubscriptionType GetSubscriptionType() const { return m_subscriptionType; }
  inline bool SubscriptionTypeHasBeenSet() const { return m_subscriptionTypeHasBeenSet; }
  inline void SetSubscriptionType(SubscriptionType value) {
    m_subscriptionTypeHasBeenSet = true;
    m_subscriptionType = value;
  }
  inline AssignmentSummary& WithSubscriptionType(SubscriptionType value) {
    SetSubscriptionType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the assignment was created. Absent for credit pool
   * assignments and for subscriptions that have no recorded creation time.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  AssignmentSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the subscription ends. Present only for a cancelled
   * subscription, which is removed after this time. Absent for active subscriptions
   * and for credit pool assignments.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  AssignmentSummary& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The subscription tier the user or group is scheduled to change to, at
   * <code>scheduledChangeAt</code>. Absent when no change is scheduled, when the new
   * tier is not a Kiro subscription tier, and for credit pool assignments.</p>
   */
  inline SubscriptionType GetScheduledSubscriptionType() const { return m_scheduledSubscriptionType; }
  inline bool ScheduledSubscriptionTypeHasBeenSet() const { return m_scheduledSubscriptionTypeHasBeenSet; }
  inline void SetScheduledSubscriptionType(SubscriptionType value) {
    m_scheduledSubscriptionTypeHasBeenSet = true;
    m_scheduledSubscriptionType = value;
  }
  inline AssignmentSummary& WithScheduledSubscriptionType(SubscriptionType value) {
    SetScheduledSubscriptionType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the scheduled tier change takes effect. Present only
   * together with <code>scheduledSubscriptionType</code>, so absent for credit pool
   * assignments.</p>
   */
  inline const Aws::Utils::DateTime& GetScheduledChangeAt() const { return m_scheduledChangeAt; }
  inline bool ScheduledChangeAtHasBeenSet() const { return m_scheduledChangeAtHasBeenSet; }
  template <typename ScheduledChangeAtT = Aws::Utils::DateTime>
  void SetScheduledChangeAt(ScheduledChangeAtT&& value) {
    m_scheduledChangeAtHasBeenSet = true;
    m_scheduledChangeAt = std::forward<ScheduledChangeAtT>(value);
  }
  template <typename ScheduledChangeAtT = Aws::Utils::DateTime>
  AssignmentSummary& WithScheduledChangeAt(ScheduledChangeAtT&& value) {
    SetScheduledChangeAt(std::forward<ScheduledChangeAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_principalId;

  PrincipalType m_principalType{PrincipalType::NOT_SET};

  SubscriptionType m_subscriptionType{SubscriptionType::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_expiresAt{};

  SubscriptionType m_scheduledSubscriptionType{SubscriptionType::NOT_SET};

  Aws::Utils::DateTime m_scheduledChangeAt{};
  bool m_principalIdHasBeenSet = false;
  bool m_principalTypeHasBeenSet = false;
  bool m_subscriptionTypeHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
  bool m_scheduledSubscriptionTypeHasBeenSet = false;
  bool m_scheduledChangeAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
