/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdminRequest.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/AssignmentType.h>
#include <aws/kiro-admin/model/PrincipalType.h>
#include <aws/kiro-admin/model/SubscriptionType.h>

#include <utility>

namespace Aws {
namespace KiroAdmin {
namespace Model {

/**
 */
class CreateAssignmentRequest : public KiroAdminRequest {
 public:
  AWS_KIROADMIN_API CreateAssignmentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateAssignment"; }

  AWS_KIROADMIN_API Aws::String SerializePayload() const override;

  AWS_KIROADMIN_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ID of the user or group. Required unless <code>assignmentType</code> is
   * <code>CREATE_POOL</code>.</p>
   */
  inline const Aws::String& GetPrincipalId() const { return m_principalId; }
  inline bool PrincipalIdHasBeenSet() const { return m_principalIdHasBeenSet; }
  template <typename PrincipalIdT = Aws::String>
  void SetPrincipalId(PrincipalIdT&& value) {
    m_principalIdHasBeenSet = true;
    m_principalId = std::forward<PrincipalIdT>(value);
  }
  template <typename PrincipalIdT = Aws::String>
  CreateAssignmentRequest& WithPrincipalId(PrincipalIdT&& value) {
    SetPrincipalId(std::forward<PrincipalIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether <code>principalId</code> is a user or a group. Required unless
   * <code>assignmentType</code> is <code>CREATE_POOL</code>.</p>
   */
  inline PrincipalType GetPrincipalType() const { return m_principalType; }
  inline bool PrincipalTypeHasBeenSet() const { return m_principalTypeHasBeenSet; }
  inline void SetPrincipalType(PrincipalType value) {
    m_principalTypeHasBeenSet = true;
    m_principalType = value;
  }
  inline CreateAssignmentRequest& WithPrincipalType(PrincipalType value) {
    SetPrincipalType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Kiro subscription tier to assign, or <code>CREDIT_POOL</code> to add the
   * user or group to the credit pool.</p>
   */
  inline SubscriptionType GetSubscriptionType() const { return m_subscriptionType; }
  inline bool SubscriptionTypeHasBeenSet() const { return m_subscriptionTypeHasBeenSet; }
  inline void SetSubscriptionType(SubscriptionType value) {
    m_subscriptionTypeHasBeenSet = true;
    m_subscriptionType = value;
  }
  inline CreateAssignmentRequest& WithSubscriptionType(SubscriptionType value) {
    SetSubscriptionType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of request. The default is <code>ASSIGN_PRINCIPAL</code>.</p> <ul>
   * <li><code>ASSIGN_PRINCIPAL</code> - Subscribes a user or group, or adds them to
   * the credit pool.</li> <li><code>CREATE_POOL</code> - Creates the credit pool.
   * Use with <code>subscriptionType</code> set to <code>CREDIT_POOL</code>, and
   * don't specify a user or group.</li> </ul>
   */
  inline AssignmentType GetAssignmentType() const { return m_assignmentType; }
  inline bool AssignmentTypeHasBeenSet() const { return m_assignmentTypeHasBeenSet; }
  inline void SetAssignmentType(AssignmentType value) {
    m_assignmentTypeHasBeenSet = true;
    m_assignmentType = value;
  }
  inline CreateAssignmentRequest& WithAssignmentType(AssignmentType value) {
    SetAssignmentType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_principalId;

  PrincipalType m_principalType{PrincipalType::NOT_SET};

  SubscriptionType m_subscriptionType{SubscriptionType::NOT_SET};

  AssignmentType m_assignmentType{AssignmentType::NOT_SET};
  bool m_principalIdHasBeenSet = false;
  bool m_principalTypeHasBeenSet = false;
  bool m_subscriptionTypeHasBeenSet = false;
  bool m_assignmentTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
