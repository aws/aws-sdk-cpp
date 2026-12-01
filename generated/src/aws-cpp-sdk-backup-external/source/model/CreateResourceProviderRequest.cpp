/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/CreateResourceProviderRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateResourceProviderRequest::SerializePayload() const {
  JsonValue payload;

  if (m_applianceArnHasBeenSet) {
    payload.WithString("ApplianceArn", m_applianceArn);
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_providerConfigurationHasBeenSet) {
    payload.WithObject("ProviderConfiguration", m_providerConfiguration.Jsonize());
  }

  if (m_providerTypeHasBeenSet) {
    payload.WithString("ProviderType", ResourceProviderTypeMapper::GetNameForResourceProviderType(m_providerType));
  }

  if (m_secretConfigurationArnHasBeenSet) {
    payload.WithString("SecretConfigurationArn", m_secretConfigurationArn);
  }

  if (m_tagsHasBeenSet) {
    JsonValue tagsJsonMap;
    for (auto& tagsItem : m_tags) {
      tagsJsonMap.WithString(tagsItem.first, tagsItem.second);
    }
    payload.WithObject("Tags", std::move(tagsJsonMap));
  }

  if (m_targetConfigurationHasBeenSet) {
    payload.WithObject("TargetConfiguration", m_targetConfiguration.Jsonize());
  }

  if (m_targetTagsOnCreateHasBeenSet) {
    JsonValue targetTagsOnCreateJsonMap;
    for (auto& targetTagsOnCreateItem : m_targetTagsOnCreate) {
      targetTagsOnCreateJsonMap.WithString(targetTagsOnCreateItem.first, targetTagsOnCreateItem.second);
    }
    payload.WithObject("TargetTagsOnCreate", std::move(targetTagsOnCreateJsonMap));
  }

  if (m_targetTagKeysToSyncHasBeenSet) {
    Aws::Utils::Array<JsonValue> targetTagKeysToSyncJsonList(m_targetTagKeysToSync.size());
    for (unsigned targetTagKeysToSyncIndex = 0; targetTagKeysToSyncIndex < targetTagKeysToSyncJsonList.GetLength();
         ++targetTagKeysToSyncIndex) {
      targetTagKeysToSyncJsonList[targetTagKeysToSyncIndex].AsString(m_targetTagKeysToSync[targetTagKeysToSyncIndex]);
    }
    payload.WithArray("TargetTagKeysToSync", std::move(targetTagKeysToSyncJsonList));
  }

  if (m_autoDeleteNotFoundTargetsAfterDaysHasBeenSet) {
    payload.WithInteger("AutoDeleteNotFoundTargetsAfterDays", m_autoDeleteNotFoundTargetsAfterDays);
  }

  return payload.View().WriteReadable();
}
