/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/securityhub/model/ProviderDeploymentSummary.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SecurityHub {
namespace Model {

ProviderDeploymentSummary::ProviderDeploymentSummary(JsonView jsonValue) { *this = jsonValue; }

ProviderDeploymentSummary& ProviderDeploymentSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DeploymentId")) {
    m_deploymentId = jsonValue.GetString("DeploymentId");
    m_deploymentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentArn")) {
    m_deploymentArn = jsonValue.GetString("DeploymentArn");
    m_deploymentArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TenantId")) {
    m_tenantId = jsonValue.GetString("TenantId");
    m_tenantIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProductId")) {
    m_productId = jsonValue.GetString("ProductId");
    m_productIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CapabilityId")) {
    m_capabilityId = jsonValue.GetString("CapabilityId");
    m_capabilityIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CapabilityVersion")) {
    m_capabilityVersion = jsonValue.GetString("CapabilityVersion");
    m_capabilityVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeploymentStatus")) {
    m_deploymentStatus = DeploymentStatusMapper::GetDeploymentStatusForName(jsonValue.GetString("DeploymentStatus"));
    m_deploymentStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AutoDeploymentMode")) {
    m_autoDeploymentMode = AutoDeploymentModeMapper::GetAutoDeploymentModeForName(jsonValue.GetString("AutoDeploymentMode"));
    m_autoDeploymentModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetString("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetString("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StartedAt")) {
    m_startedAt = jsonValue.GetString("StartedAt");
    m_startedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue ProviderDeploymentSummary::Jsonize() const {
  JsonValue payload;

  if (m_deploymentIdHasBeenSet) {
    payload.WithString("DeploymentId", m_deploymentId);
  }

  if (m_deploymentArnHasBeenSet) {
    payload.WithString("DeploymentArn", m_deploymentArn);
  }

  if (m_tenantIdHasBeenSet) {
    payload.WithString("TenantId", m_tenantId);
  }

  if (m_productIdHasBeenSet) {
    payload.WithString("ProductId", m_productId);
  }

  if (m_capabilityIdHasBeenSet) {
    payload.WithString("CapabilityId", m_capabilityId);
  }

  if (m_capabilityVersionHasBeenSet) {
    payload.WithString("CapabilityVersion", m_capabilityVersion);
  }

  if (m_deploymentStatusHasBeenSet) {
    payload.WithString("DeploymentStatus", DeploymentStatusMapper::GetNameForDeploymentStatus(m_deploymentStatus));
  }

  if (m_autoDeploymentModeHasBeenSet) {
    payload.WithString("AutoDeploymentMode", AutoDeploymentModeMapper::GetNameForAutoDeploymentMode(m_autoDeploymentMode));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithString("CreatedAt", m_createdAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithString("UpdatedAt", m_updatedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  if (m_startedAtHasBeenSet) {
    payload.WithString("StartedAt", m_startedAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601));
  }

  return payload;
}

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
