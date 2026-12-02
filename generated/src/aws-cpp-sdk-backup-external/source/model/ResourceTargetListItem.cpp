/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetListItem.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceTargetListItem::ResourceTargetListItem(JsonView jsonValue) { *this = jsonValue; }

ResourceTargetListItem& ResourceTargetListItem::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Arn")) {
    m_arn = jsonValue.GetString("Arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExternalIdentifier")) {
    m_externalIdentifier = jsonValue.GetString("ExternalIdentifier");
    m_externalIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExternalName")) {
    m_externalName = jsonValue.GetString("ExternalName");
    m_externalNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastSyncedAt")) {
    m_lastSyncedAt = jsonValue.GetDouble("LastSyncedAt");
    m_lastSyncedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderArn")) {
    m_providerArn = jsonValue.GetString("ProviderArn");
    m_providerArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderType")) {
    m_providerType = ResourceProviderTypeMapper::GetResourceProviderTypeForName(jsonValue.GetString("ProviderType"));
    m_providerTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = ResourceTargetStatusMapper::GetResourceTargetStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusMessage")) {
    m_statusMessage = jsonValue.GetString("StatusMessage");
    m_statusMessageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetType")) {
    m_targetType = ResourceTargetTypeMapper::GetResourceTargetTypeForName(jsonValue.GetString("TargetType"));
    m_targetTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceTargetListItem::Jsonize() const {
  JsonValue payload;

  if (m_arnHasBeenSet) {
    payload.WithString("Arn", m_arn);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_externalIdentifierHasBeenSet) {
    payload.WithString("ExternalIdentifier", m_externalIdentifier);
  }

  if (m_externalNameHasBeenSet) {
    payload.WithString("ExternalName", m_externalName);
  }

  if (m_lastSyncedAtHasBeenSet) {
    payload.WithDouble("LastSyncedAt", m_lastSyncedAt.SecondsWithMSPrecision());
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_providerArnHasBeenSet) {
    payload.WithString("ProviderArn", m_providerArn);
  }

  if (m_providerTypeHasBeenSet) {
    payload.WithString("ProviderType", ResourceProviderTypeMapper::GetNameForResourceProviderType(m_providerType));
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", ResourceTargetStatusMapper::GetNameForResourceTargetStatus(m_status));
  }

  if (m_statusMessageHasBeenSet) {
    payload.WithString("StatusMessage", m_statusMessage);
  }

  if (m_targetTypeHasBeenSet) {
    payload.WithString("TargetType", ResourceTargetTypeMapper::GetNameForResourceTargetType(m_targetType));
  }

  if (m_updatedAtHasBeenSet) {
    payload.WithDouble("UpdatedAt", m_updatedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
