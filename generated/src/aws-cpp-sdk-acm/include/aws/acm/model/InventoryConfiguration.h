/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AccountScope.h>
#include <aws/acm/model/InventoryExpiryNotification.h>
#include <aws/acm/model/InventoryNotificationDeliveryStatus.h>
#include <aws/acm/model/InventoryStatus.h>
#include <aws/acm/model/InventoryTierConfiguration.h>
#include <aws/acm/model/LifecycleManagementConfiguration.h>
#include <aws/acm/model/ProvisioningStatus.h>
#include <aws/acm/model/ProvisioningStatusReason.h>
#include <aws/acm/model/RegionalScope.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>The organization's inventory configuration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryConfiguration">AWS
 * API Reference</a></p>
 */
class InventoryConfiguration {
 public:
  AWS_ACM_API InventoryConfiguration() = default;
  AWS_ACM_API InventoryConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Regions collected from.</p>
   */
  inline const RegionalScope& GetRegionalScope() const { return m_regionalScope; }
  inline bool RegionalScopeHasBeenSet() const { return m_regionalScopeHasBeenSet; }
  template <typename RegionalScopeT = RegionalScope>
  void SetRegionalScope(RegionalScopeT&& value) {
    m_regionalScopeHasBeenSet = true;
    m_regionalScope = std::forward<RegionalScopeT>(value);
  }
  template <typename RegionalScopeT = RegionalScope>
  InventoryConfiguration& WithRegionalScope(RegionalScopeT&& value) {
    SetRegionalScope(std::forward<RegionalScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The accounts collected from.</p>
   */
  inline const AccountScope& GetAccountScope() const { return m_accountScope; }
  inline bool AccountScopeHasBeenSet() const { return m_accountScopeHasBeenSet; }
  template <typename AccountScopeT = AccountScope>
  void SetAccountScope(AccountScopeT&& value) {
    m_accountScopeHasBeenSet = true;
    m_accountScope = std::forward<AccountScopeT>(value);
  }
  template <typename AccountScopeT = AccountScope>
  InventoryConfiguration& WithAccountScope(AccountScopeT&& value) {
    SetAccountScope(std::forward<AccountScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How many days inventory data is kept.</p>
   */
  inline int GetDataRetentionDays() const { return m_dataRetentionDays; }
  inline bool DataRetentionDaysHasBeenSet() const { return m_dataRetentionDaysHasBeenSet; }
  inline void SetDataRetentionDays(int value) {
    m_dataRetentionDaysHasBeenSet = true;
    m_dataRetentionDays = value;
  }
  inline InventoryConfiguration& WithDataRetentionDays(int value) {
    SetDataRetentionDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether collection is on. After a DISABLED request while the organization has
   * an ACM plan, Status stays ENABLED until the plan ends at the end of the billing
   * period.</p>
   */
  inline InventoryStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(InventoryStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline InventoryConfiguration& WithStatus(InventoryStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How far setup of the current configuration has progressed in the
   * organization's accounts.</p>
   */
  inline ProvisioningStatus GetProvisioningStatus() const { return m_provisioningStatus; }
  inline bool ProvisioningStatusHasBeenSet() const { return m_provisioningStatusHasBeenSet; }
  inline void SetProvisioningStatus(ProvisioningStatus value) {
    m_provisioningStatusHasBeenSet = true;
    m_provisioningStatus = value;
  }
  inline InventoryConfiguration& WithProvisioningStatus(ProvisioningStatus value) {
    SetProvisioningStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why setup failed. Present only when ProvisioningStatus is FAILED.</p>
   */
  inline const ProvisioningStatusReason& GetProvisioningStatusReason() const { return m_provisioningStatusReason; }
  inline bool ProvisioningStatusReasonHasBeenSet() const { return m_provisioningStatusReasonHasBeenSet; }
  template <typename ProvisioningStatusReasonT = ProvisioningStatusReason>
  void SetProvisioningStatusReason(ProvisioningStatusReasonT&& value) {
    m_provisioningStatusReasonHasBeenSet = true;
    m_provisioningStatusReason = std::forward<ProvisioningStatusReasonT>(value);
  }
  template <typename ProvisioningStatusReasonT = ProvisioningStatusReason>
  InventoryConfiguration& WithProvisioningStatusReason(ProvisioningStatusReasonT&& value) {
    SetProvisioningStatusReason(std::forward<ProvisioningStatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The home Region: the Region where the configuration is managed. It is the
   * Region of the first PutInventoryConfiguration call.</p>
   */
  inline const Aws::String& GetHomeRegion() const { return m_homeRegion; }
  inline bool HomeRegionHasBeenSet() const { return m_homeRegionHasBeenSet; }
  template <typename HomeRegionT = Aws::String>
  void SetHomeRegion(HomeRegionT&& value) {
    m_homeRegionHasBeenSet = true;
    m_homeRegion = std::forward<HomeRegionT>(value);
  }
  template <typename HomeRegionT = Aws::String>
  InventoryConfiguration& WithHomeRegion(HomeRegionT&& value) {
    SetHomeRegion(std::forward<HomeRegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of Certificate actions for organizations. Certificate actions are
   * the operations that act on certificates and certificate authorities in the
   * organization's member accounts, such as RenewMemberCertificate. Status is
   * DISABLED until certificate actions are first turned on.</p>
   */
  inline const LifecycleManagementConfiguration& GetLifecycleManagement() const { return m_lifecycleManagement; }
  inline bool LifecycleManagementHasBeenSet() const { return m_lifecycleManagementHasBeenSet; }
  template <typename LifecycleManagementT = LifecycleManagementConfiguration>
  void SetLifecycleManagement(LifecycleManagementT&& value) {
    m_lifecycleManagementHasBeenSet = true;
    m_lifecycleManagement = std::forward<LifecycleManagementT>(value);
  }
  template <typename LifecycleManagementT = LifecycleManagementConfiguration>
  InventoryConfiguration& WithLifecycleManagement(LifecycleManagementT&& value) {
    SetLifecycleManagement(std::forward<LifecycleManagementT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Certificate expiry notifications as stored. Until they are configured,
   * Enabled is false, LeadTimeDays is 7, and Frequency is ONCE.</p>
   */
  inline const InventoryExpiryNotification& GetExpiryNotification() const { return m_expiryNotification; }
  inline bool ExpiryNotificationHasBeenSet() const { return m_expiryNotificationHasBeenSet; }
  template <typename ExpiryNotificationT = InventoryExpiryNotification>
  void SetExpiryNotification(ExpiryNotificationT&& value) {
    m_expiryNotificationHasBeenSet = true;
    m_expiryNotification = std::forward<ExpiryNotificationT>(value);
  }
  template <typename ExpiryNotificationT = InventoryExpiryNotification>
  InventoryConfiguration& WithExpiryNotification(ExpiryNotificationT&& value) {
    SetExpiryNotification(std::forward<ExpiryNotificationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The latest verification or delivery outcome for ExpiryNotification. Absent
   * while inventory Status is DISABLED or notifications are off.</p>
   */
  inline const InventoryNotificationDeliveryStatus& GetLastDeliveryStatus() const { return m_lastDeliveryStatus; }
  inline bool LastDeliveryStatusHasBeenSet() const { return m_lastDeliveryStatusHasBeenSet; }
  template <typename LastDeliveryStatusT = InventoryNotificationDeliveryStatus>
  void SetLastDeliveryStatus(LastDeliveryStatusT&& value) {
    m_lastDeliveryStatusHasBeenSet = true;
    m_lastDeliveryStatus = std::forward<LastDeliveryStatusT>(value);
  }
  template <typename LastDeliveryStatusT = InventoryNotificationDeliveryStatus>
  InventoryConfiguration& WithLastDeliveryStatus(LastDeliveryStatusT&& value) {
    SetLastDeliveryStatus(std::forward<LastDeliveryStatusT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The organization's ACM plan. Present while the organization has a plan or one
   * is being applied, and while a scheduled change is pending. Absent when the
   * organization has no plan. Only GetInventoryConfiguration returns it.
   * PutInventoryConfiguration never does.</p>
   */
  inline const InventoryTierConfiguration& GetInventoryTierConfiguration() const { return m_inventoryTierConfiguration; }
  inline bool InventoryTierConfigurationHasBeenSet() const { return m_inventoryTierConfigurationHasBeenSet; }
  template <typename InventoryTierConfigurationT = InventoryTierConfiguration>
  void SetInventoryTierConfiguration(InventoryTierConfigurationT&& value) {
    m_inventoryTierConfigurationHasBeenSet = true;
    m_inventoryTierConfiguration = std::forward<InventoryTierConfigurationT>(value);
  }
  template <typename InventoryTierConfigurationT = InventoryTierConfiguration>
  InventoryConfiguration& WithInventoryTierConfiguration(InventoryTierConfigurationT&& value) {
    SetInventoryTierConfiguration(std::forward<InventoryTierConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  RegionalScope m_regionalScope;

  AccountScope m_accountScope;

  int m_dataRetentionDays{0};

  InventoryStatus m_status{InventoryStatus::NOT_SET};

  ProvisioningStatus m_provisioningStatus{ProvisioningStatus::NOT_SET};

  ProvisioningStatusReason m_provisioningStatusReason;

  Aws::String m_homeRegion;

  LifecycleManagementConfiguration m_lifecycleManagement;

  InventoryExpiryNotification m_expiryNotification;

  InventoryNotificationDeliveryStatus m_lastDeliveryStatus;

  InventoryTierConfiguration m_inventoryTierConfiguration;
  bool m_regionalScopeHasBeenSet = false;
  bool m_accountScopeHasBeenSet = false;
  bool m_dataRetentionDaysHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_provisioningStatusHasBeenSet = false;
  bool m_provisioningStatusReasonHasBeenSet = false;
  bool m_homeRegionHasBeenSet = false;
  bool m_lifecycleManagementHasBeenSet = false;
  bool m_expiryNotificationHasBeenSet = false;
  bool m_lastDeliveryStatusHasBeenSet = false;
  bool m_inventoryTierConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
