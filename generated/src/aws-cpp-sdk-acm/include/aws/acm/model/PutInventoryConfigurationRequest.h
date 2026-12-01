/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACMRequest.h>
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AccountScope.h>
#include <aws/acm/model/InventoryExpiryNotification.h>
#include <aws/acm/model/InventoryStatus.h>
#include <aws/acm/model/InventoryTier.h>
#include <aws/acm/model/LifecycleManagement.h>
#include <aws/acm/model/RegionalScope.h>

#include <utility>

namespace Aws {
namespace ACM {
namespace Model {

/**
 */
class PutInventoryConfigurationRequest : public ACMRequest {
 public:
  AWS_ACM_API PutInventoryConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutInventoryConfiguration"; }

  AWS_ACM_API Aws::String SerializePayload() const override;

  AWS_ACM_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  /**
   * Helper function to collect parameters (configurable and static hardcoded) required for endpoint computation.
   */
  AWS_ACM_API EndpointParameters GetEndpointContextParams() const override;

  ///@{
  /**
   * <p>The Regions to collect from.</p>
   */
  inline const RegionalScope& GetRegionalScope() const { return m_regionalScope; }
  inline bool RegionalScopeHasBeenSet() const { return m_regionalScopeHasBeenSet; }
  template <typename RegionalScopeT = RegionalScope>
  void SetRegionalScope(RegionalScopeT&& value) {
    m_regionalScopeHasBeenSet = true;
    m_regionalScope = std::forward<RegionalScopeT>(value);
  }
  template <typename RegionalScopeT = RegionalScope>
  PutInventoryConfigurationRequest& WithRegionalScope(RegionalScopeT&& value) {
    SetRegionalScope(std::forward<RegionalScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The accounts to collect from.</p>
   */
  inline const AccountScope& GetAccountScope() const { return m_accountScope; }
  inline bool AccountScopeHasBeenSet() const { return m_accountScopeHasBeenSet; }
  template <typename AccountScopeT = AccountScope>
  void SetAccountScope(AccountScopeT&& value) {
    m_accountScopeHasBeenSet = true;
    m_accountScope = std::forward<AccountScopeT>(value);
  }
  template <typename AccountScopeT = AccountScope>
  PutInventoryConfigurationRequest& WithAccountScope(AccountScopeT&& value) {
    SetAccountScope(std::forward<AccountScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How many days inventory data is kept, 90 to 365. When omitted, retention is
   * set to 90 days, even if a different value is stored.</p>
   */
  inline int GetDataRetentionDays() const { return m_dataRetentionDays; }
  inline bool DataRetentionDaysHasBeenSet() const { return m_dataRetentionDaysHasBeenSet; }
  inline void SetDataRetentionDays(int value) {
    m_dataRetentionDaysHasBeenSet = true;
    m_dataRetentionDays = value;
  }
  inline PutInventoryConfigurationRequest& WithDataRetentionDays(int value) {
    SetDataRetentionDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ENABLED turns collection on. DISABLED turns collection off and keeps an
   * existing configuration.</p> <p>If the organization has an ACM plan, DISABLED
   * instead ends the plan at the end of the billing period. Collection stays on
   * until then, and the configuration's Status stays ENABLED. To see when the plan
   * ends, read InventoryTierConfiguration.ScheduledChange with
   * GetInventoryConfiguration. Certificate actions for organizations still turn off
   * immediately. Without a plan, DISABLED turns collection off immediately.</p>
   * <p>DISABLED cannot create the organization's first configuration.</p>
   */
  inline InventoryStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(InventoryStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline PutInventoryConfigurationRequest& WithStatus(InventoryStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Turns Certificate actions for organizations on or off. Certificate actions
   * are the operations that act on certificates and certificate authorities in the
   * organization's member accounts, such as RenewMemberCertificate. Omit it to keep
   * the stored value.</p>
   */
  inline const LifecycleManagement& GetLifecycleManagement() const { return m_lifecycleManagement; }
  inline bool LifecycleManagementHasBeenSet() const { return m_lifecycleManagementHasBeenSet; }
  template <typename LifecycleManagementT = LifecycleManagement>
  void SetLifecycleManagement(LifecycleManagementT&& value) {
    m_lifecycleManagementHasBeenSet = true;
    m_lifecycleManagement = std::forward<LifecycleManagementT>(value);
  }
  template <typename LifecycleManagementT = LifecycleManagement>
  PutInventoryConfigurationRequest& WithLifecycleManagement(LifecycleManagementT&& value) {
    SetLifecycleManagement(std::forward<LifecycleManagementT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Certificate expiry notifications. Omit it to keep the stored setting. Set
   * Enabled to false to turn notifications off. Members you leave out of
   * ExpiryNotification take their defaults.</p>
   */
  inline const InventoryExpiryNotification& GetExpiryNotification() const { return m_expiryNotification; }
  inline bool ExpiryNotificationHasBeenSet() const { return m_expiryNotificationHasBeenSet; }
  template <typename ExpiryNotificationT = InventoryExpiryNotification>
  void SetExpiryNotification(ExpiryNotificationT&& value) {
    m_expiryNotificationHasBeenSet = true;
    m_expiryNotification = std::forward<ExpiryNotificationT>(value);
  }
  template <typename ExpiryNotificationT = InventoryExpiryNotification>
  PutInventoryConfigurationRequest& WithExpiryNotification(ExpiryNotificationT&& value) {
    SetExpiryNotification(std::forward<ExpiryNotificationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The organization's ACM plan: Essentials or Pro. This API calls the ACM plan
   * the inventory tier. Omit it to keep the current plan. With Status ENABLED, this
   * is the plan to subscribe to. While the organization has no plan, such as on the
   * first call, a call with Status ENABLED must name one. Otherwise, it returns
   * ValidationException. With Status DISABLED, it is ignored, and the plan ends at
   * the end of the billing period.</p> <p>Only the organization's management account
   * can start, change, or end the plan. A delegated administrator call that would do
   * so returns AccessDeniedException, even when its IAM policy allows the action.
   * PutInventoryConfiguration never returns the plan.</p> <p>A template or script
   * that always sends the same plan undoes a plan set another way. For example, it
   * changes an upgrade made in the console back to the plan it sends. To leave the
   * plan as it is, omit InventoryTier.</p>
   */
  inline InventoryTier GetInventoryTier() const { return m_inventoryTier; }
  inline bool InventoryTierHasBeenSet() const { return m_inventoryTierHasBeenSet; }
  inline void SetInventoryTier(InventoryTier value) {
    m_inventoryTierHasBeenSet = true;
    m_inventoryTier = value;
  }
  inline PutInventoryConfigurationRequest& WithInventoryTier(InventoryTier value) {
    SetInventoryTier(value);
    return *this;
  }
  ///@}
 private:
  RegionalScope m_regionalScope;

  AccountScope m_accountScope;

  int m_dataRetentionDays{0};

  InventoryStatus m_status{InventoryStatus::NOT_SET};

  LifecycleManagement m_lifecycleManagement;

  InventoryExpiryNotification m_expiryNotification;

  InventoryTier m_inventoryTier{InventoryTier::NOT_SET};
  bool m_regionalScopeHasBeenSet = false;
  bool m_accountScopeHasBeenSet = false;
  bool m_dataRetentionDaysHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_lifecycleManagementHasBeenSet = false;
  bool m_expiryNotificationHasBeenSet = false;
  bool m_inventoryTierHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
