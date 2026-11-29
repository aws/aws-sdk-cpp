/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/glue/model/SyncConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Glue {
namespace Model {

SyncConfiguration::SyncConfiguration(JsonView jsonValue) { *this = jsonValue; }

SyncConfiguration& SyncConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RoleArn")) {
    m_roleArn = jsonValue.GetString("RoleArn");
    m_roleArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AssetsSyncConfiguration")) {
    m_assetsSyncConfiguration = jsonValue.GetObject("AssetsSyncConfiguration");
    m_assetsSyncConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LineageSyncConfiguration")) {
    m_lineageSyncConfiguration = jsonValue.GetObject("LineageSyncConfiguration");
    m_lineageSyncConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue SyncConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_roleArnHasBeenSet) {
    payload.WithString("RoleArn", m_roleArn);
  }

  if (m_assetsSyncConfigurationHasBeenSet) {
    payload.WithObject("AssetsSyncConfiguration", m_assetsSyncConfiguration.Jsonize());
  }

  if (m_lineageSyncConfigurationHasBeenSet) {
    payload.WithObject("LineageSyncConfiguration", m_lineageSyncConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
