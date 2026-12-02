/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryConfiguration::InventoryConfiguration(JsonView jsonValue) { *this = jsonValue; }

InventoryConfiguration& InventoryConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RegionalScope")) {
    m_regionalScope = jsonValue.GetObject("RegionalScope");
    m_regionalScopeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AccountScope")) {
    m_accountScope = jsonValue.GetObject("AccountScope");
    m_accountScopeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DataRetentionDays")) {
    m_dataRetentionDays = jsonValue.GetInteger("DataRetentionDays");
    m_dataRetentionDaysHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = InventoryStatusMapper::GetInventoryStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProvisioningStatus")) {
    m_provisioningStatus = ProvisioningStatusMapper::GetProvisioningStatusForName(jsonValue.GetString("ProvisioningStatus"));
    m_provisioningStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProvisioningStatusReason")) {
    m_provisioningStatusReason = jsonValue.GetObject("ProvisioningStatusReason");
    m_provisioningStatusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("HomeRegion")) {
    m_homeRegion = jsonValue.GetString("HomeRegion");
    m_homeRegionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LifecycleManagement")) {
    m_lifecycleManagement = jsonValue.GetObject("LifecycleManagement");
    m_lifecycleManagementHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExpiryNotification")) {
    m_expiryNotification = jsonValue.GetObject("ExpiryNotification");
    m_expiryNotificationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastDeliveryStatus")) {
    m_lastDeliveryStatus = jsonValue.GetObject("LastDeliveryStatus");
    m_lastDeliveryStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InventoryTierConfiguration")) {
    m_inventoryTierConfiguration = jsonValue.GetObject("InventoryTierConfiguration");
    m_inventoryTierConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_regionalScopeHasBeenSet) {
    payload.WithObject("RegionalScope", m_regionalScope.Jsonize());
  }

  if (m_accountScopeHasBeenSet) {
    payload.WithObject("AccountScope", m_accountScope.Jsonize());
  }

  if (m_dataRetentionDaysHasBeenSet) {
    payload.WithInteger("DataRetentionDays", m_dataRetentionDays);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", InventoryStatusMapper::GetNameForInventoryStatus(m_status));
  }

  if (m_provisioningStatusHasBeenSet) {
    payload.WithString("ProvisioningStatus", ProvisioningStatusMapper::GetNameForProvisioningStatus(m_provisioningStatus));
  }

  if (m_provisioningStatusReasonHasBeenSet) {
    payload.WithObject("ProvisioningStatusReason", m_provisioningStatusReason.Jsonize());
  }

  if (m_homeRegionHasBeenSet) {
    payload.WithString("HomeRegion", m_homeRegion);
  }

  if (m_lifecycleManagementHasBeenSet) {
    payload.WithObject("LifecycleManagement", m_lifecycleManagement.Jsonize());
  }

  if (m_expiryNotificationHasBeenSet) {
    payload.WithObject("ExpiryNotification", m_expiryNotification.Jsonize());
  }

  if (m_lastDeliveryStatusHasBeenSet) {
    payload.WithObject("LastDeliveryStatus", m_lastDeliveryStatus.Jsonize());
  }

  if (m_inventoryTierConfigurationHasBeenSet) {
    payload.WithObject("InventoryTierConfiguration", m_inventoryTierConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
