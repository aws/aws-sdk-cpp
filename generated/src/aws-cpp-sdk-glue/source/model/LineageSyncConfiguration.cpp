/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/glue/model/LineageSyncConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Glue {
namespace Model {

LineageSyncConfiguration::LineageSyncConfiguration(JsonView jsonValue) { *this = jsonValue; }

LineageSyncConfiguration& LineageSyncConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = SyncStatusMapper::GetSyncStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RefreshIntervalMinutes")) {
    m_refreshIntervalMinutes = jsonValue.GetInteger("RefreshIntervalMinutes");
    m_refreshIntervalMinutesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ManagedCrawlerDetails")) {
    m_managedCrawlerDetails = jsonValue.GetObject("ManagedCrawlerDetails");
    m_managedCrawlerDetailsHasBeenSet = true;
  }
  return *this;
}

JsonValue LineageSyncConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", SyncStatusMapper::GetNameForSyncStatus(m_status));
  }

  if (m_refreshIntervalMinutesHasBeenSet) {
    payload.WithInteger("RefreshIntervalMinutes", m_refreshIntervalMinutes);
  }

  if (m_managedCrawlerDetailsHasBeenSet) {
    payload.WithObject("ManagedCrawlerDetails", m_managedCrawlerDetails.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
