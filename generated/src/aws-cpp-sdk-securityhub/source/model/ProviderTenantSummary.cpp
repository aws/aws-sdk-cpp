/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/securityhub/model/ProviderTenantSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SecurityHub {
namespace Model {

ProviderTenantSummary::ProviderTenantSummary(JsonView jsonValue) { *this = jsonValue; }

ProviderTenantSummary& ProviderTenantSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("TenantId")) {
    m_tenantId = jsonValue.GetString("TenantId");
    m_tenantIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TenantArn")) {
    m_tenantArn = jsonValue.GetString("TenantArn");
    m_tenantArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProductId")) {
    m_productId = jsonValue.GetString("ProductId");
    m_productIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TenantStatus")) {
    m_tenantStatus = TenantStatusMapper::GetTenantStatusForName(jsonValue.GetString("TenantStatus"));
    m_tenantStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TenantStatusReason")) {
    m_tenantStatusReason = jsonValue.GetString("TenantStatusReason");
    m_tenantStatusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetString("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetString("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue ProviderTenantSummary::Jsonize() const {
  JsonValue payload;

  if (m_tenantIdHasBeenSet) {
    payload.WithString("TenantId", m_tenantId);
  }

  if (m_tenantArnHasBeenSet) {
    payload.WithString("TenantArn", m_tenantArn);
  }

  if (m_productIdHasBeenSet) {
    payload.WithString("ProductId", m_productId);
  }

  if (m_tenantStatusHasBeenSet) {
    payload.WithString("TenantStatus", TenantStatusMapper::GetNameForTenantStatus(m_tenantStatus));
  }

  if (m_tenantStatusReasonHasBeenSet) {
    payload.WithString("TenantStatusReason", m_tenantStatusReason);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithString("CreatedAt", m_createdAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithString("UpdatedAt", m_updatedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
