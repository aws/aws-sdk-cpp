/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PutInventoryConfigurationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::ACM::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String PutInventoryConfigurationRequest::SerializePayload() const {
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

  if (m_lifecycleManagementHasBeenSet) {
    payload.WithObject("LifecycleManagement", m_lifecycleManagement.Jsonize());
  }

  if (m_expiryNotificationHasBeenSet) {
    payload.WithObject("ExpiryNotification", m_expiryNotification.Jsonize());
  }

  if (m_inventoryTierHasBeenSet) {
    payload.WithString("InventoryTier", InventoryTierMapper::GetNameForInventoryTier(m_inventoryTier));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection PutInventoryConfigurationRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "CertificateManager.PutInventoryConfiguration"));
  return headers;
}

PutInventoryConfigurationRequest::EndpointParameters PutInventoryConfigurationRequest::GetEndpointContextParams() const {
  EndpointParameters parameters;
  // Static context parameters
  parameters.emplace_back(Aws::String("ServiceType"), "ACM-INVENTORY", Aws::Endpoint::EndpointParameter::ParameterOrigin::STATIC_CONTEXT);
  return parameters;
}
