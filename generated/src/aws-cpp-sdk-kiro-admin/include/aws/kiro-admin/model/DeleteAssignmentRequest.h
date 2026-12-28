/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdminRequest.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/DeletionMode.h>
#include <aws/kiro-admin/model/DeletionScope.h>
#include <aws/kiro-admin/model/PrincipalType.h>
#include <aws/kiro-admin/model/SubscriptionType.h>

#include <utility>

namespace Aws {
namespace KiroAdmin {
namespace Model {

/**
 */
class DeleteAssignmentRequest : public KiroAdminRequest {
 public:
  AWS_KIROADMIN_API DeleteAssignmentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteAssignment"; }

  AWS_KIROADMIN_API Aws::String SerializePayload() const override;

  AWS_KIROADMIN_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ID of the user or group. Required unless <code>deletionScope</code> is
   * <code>RECONCILE_STALE</code>.</p>
   */
  inline const Aws::String& GetPrincipalId() const { return m_principalId; }
  inline bool PrincipalIdHasBeenSet() const { return m_principalIdHasBeenSet; }
  template <typename PrincipalIdT = Aws::String>
  void SetPrincipalId(PrincipalIdT&& value) {
    m_principalIdHasBeenSet = true;
    m_principalId = std::forward<PrincipalIdT>(value);
  }
  template <typename PrincipalIdT = Aws::String>
  DeleteAssignmentRequest& WithPrincipalId(PrincipalIdT&& value) {
    SetPrincipalId(std::forward<PrincipalIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether <code>principalId</code> is a user or a group. Required unless
   * <code>deletionScope</code> is <code>RECONCILE_STALE</code>.</p>
   */
  inline PrincipalType GetPrincipalType() const { return m_principalType; }
  inline bool PrincipalTypeHasBeenSet() const { return m_principalTypeHasBeenSet; }
  inline void SetPrincipalType(PrincipalType value) {
    m_principalTypeHasBeenSet = true;
    m_principalType = value;
  }
  inline DeleteAssignmentRequest& WithPrincipalType(PrincipalType value) {
    SetPrincipalType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When access ends.</p> <ul> <li><code>IMMEDIATE</code> - Access ends now.
   * Billing continues to the end of the billing period.</li>
   * <li><code>END_OF_PERIOD</code> - Access and billing both end at the end of the
   * billing period.</li> </ul>
   */
  inline DeletionMode GetDeletionMode() const { return m_deletionMode; }
  inline bool DeletionModeHasBeenSet() const { return m_deletionModeHasBeenSet; }
  inline void SetDeletionMode(DeletionMode value) {
    m_deletionModeHasBeenSet = true;
    m_deletionMode = value;
  }
  inline DeleteAssignmentRequest& WithDeletionMode(DeletionMode value) {
    SetDeletionMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The subscription type of the assignment to delete. Use
   * <code>CREDIT_POOL</code> to remove the user or group from the credit pool.</p>
   */
  inline SubscriptionType GetSubscriptionType() const { return m_subscriptionType; }
  inline bool SubscriptionTypeHasBeenSet() const { return m_subscriptionTypeHasBeenSet; }
  inline void SetSubscriptionType(SubscriptionType value) {
    m_subscriptionTypeHasBeenSet = true;
    m_subscriptionType = value;
  }
  inline DeleteAssignmentRequest& WithSubscriptionType(SubscriptionType value) {
    SetSubscriptionType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope of the request. The default is <code>PRINCIPAL</code>.</p> <ul>
   * <li><code>PRINCIPAL</code> - Deletes the assignment for
   * <code>principalId</code>.</li> <li><code>RECONCILE_STALE</code> - Removes the
   * IAM Identity Center application assignments of users and groups in the profile
   * that no longer have a Kiro subscription. Don't specify <code>principalId</code>
   * or <code>principalType</code>.</li> </ul>
   */
  inline DeletionScope GetDeletionScope() const { return m_deletionScope; }
  inline bool DeletionScopeHasBeenSet() const { return m_deletionScopeHasBeenSet; }
  inline void SetDeletionScope(DeletionScope value) {
    m_deletionScopeHasBeenSet = true;
    m_deletionScope = value;
  }
  inline DeleteAssignmentRequest& WithDeletionScope(DeletionScope value) {
    SetDeletionScope(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_principalId;

  PrincipalType m_principalType{PrincipalType::NOT_SET};

  DeletionMode m_deletionMode{DeletionMode::NOT_SET};

  SubscriptionType m_subscriptionType{SubscriptionType::NOT_SET};

  DeletionScope m_deletionScope{DeletionScope::NOT_SET};
  bool m_principalIdHasBeenSet = false;
  bool m_principalTypeHasBeenSet = false;
  bool m_deletionModeHasBeenSet = false;
  bool m_subscriptionTypeHasBeenSet = false;
  bool m_deletionScopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
