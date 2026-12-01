/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderListItem.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderListItem::ResourceProviderListItem(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderListItem& ResourceProviderListItem::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AgentComplianceStatus")) {
    m_agentComplianceStatus = ResourceProviderAgentComplianceStatusMapper::GetResourceProviderAgentComplianceStatusForName(
        jsonValue.GetString("AgentComplianceStatus"));
    m_agentComplianceStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentUpgradeStatus")) {
    m_agentUpgradeStatus =
        ResourceProviderAgentUpgradeStatusMapper::GetResourceProviderAgentUpgradeStatusForName(jsonValue.GetString("AgentUpgradeStatus"));
    m_agentUpgradeStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentUpgradeStatusMessage")) {
    m_agentUpgradeStatusMessage = jsonValue.GetString("AgentUpgradeStatusMessage");
    m_agentUpgradeStatusMessageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentVersionCurrent")) {
    m_agentVersionCurrent = jsonValue.GetString("AgentVersionCurrent");
    m_agentVersionCurrentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentVersionLatest")) {
    m_agentVersionLatest = jsonValue.GetString("AgentVersionLatest");
    m_agentVersionLatestHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ApplianceArn")) {
    m_applianceArn = jsonValue.GetString("ApplianceArn");
    m_applianceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Arn")) {
    m_arn = jsonValue.GetString("Arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastSyncStartedAt")) {
    m_lastSyncStartedAt = jsonValue.GetDouble("LastSyncStartedAt");
    m_lastSyncStartedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastSyncCompletedAt")) {
    m_lastSyncCompletedAt = jsonValue.GetDouble("LastSyncCompletedAt");
    m_lastSyncCompletedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderType")) {
    m_providerType = ResourceProviderTypeMapper::GetResourceProviderTypeForName(jsonValue.GetString("ProviderType"));
    m_providerTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SecretConfigurationArn")) {
    m_secretConfigurationArn = jsonValue.GetString("SecretConfigurationArn");
    m_secretConfigurationArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = ResourceProviderStatusMapper::GetResourceProviderStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusMessage")) {
    m_statusMessage = jsonValue.GetString("StatusMessage");
    m_statusMessageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceProviderListItem::Jsonize() const {
  JsonValue payload;

  if (m_agentComplianceStatusHasBeenSet) {
    payload.WithString(
        "AgentComplianceStatus",
        ResourceProviderAgentComplianceStatusMapper::GetNameForResourceProviderAgentComplianceStatus(m_agentComplianceStatus));
  }

  if (m_agentUpgradeStatusHasBeenSet) {
    payload.WithString("AgentUpgradeStatus",
                       ResourceProviderAgentUpgradeStatusMapper::GetNameForResourceProviderAgentUpgradeStatus(m_agentUpgradeStatus));
  }

  if (m_agentUpgradeStatusMessageHasBeenSet) {
    payload.WithString("AgentUpgradeStatusMessage", m_agentUpgradeStatusMessage);
  }

  if (m_agentVersionCurrentHasBeenSet) {
    payload.WithString("AgentVersionCurrent", m_agentVersionCurrent);
  }

  if (m_agentVersionLatestHasBeenSet) {
    payload.WithString("AgentVersionLatest", m_agentVersionLatest);
  }

  if (m_applianceArnHasBeenSet) {
    payload.WithString("ApplianceArn", m_applianceArn);
  }

  if (m_arnHasBeenSet) {
    payload.WithString("Arn", m_arn);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_lastSyncStartedAtHasBeenSet) {
    payload.WithDouble("LastSyncStartedAt", m_lastSyncStartedAt.SecondsWithMSPrecision());
  }

  if (m_lastSyncCompletedAtHasBeenSet) {
    payload.WithDouble("LastSyncCompletedAt", m_lastSyncCompletedAt.SecondsWithMSPrecision());
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_providerTypeHasBeenSet) {
    payload.WithString("ProviderType", ResourceProviderTypeMapper::GetNameForResourceProviderType(m_providerType));
  }

  if (m_secretConfigurationArnHasBeenSet) {
    payload.WithString("SecretConfigurationArn", m_secretConfigurationArn);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", ResourceProviderStatusMapper::GetNameForResourceProviderStatus(m_status));
  }

  if (m_statusMessageHasBeenSet) {
    payload.WithString("StatusMessage", m_statusMessage);
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
