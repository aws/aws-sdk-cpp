/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderMetadataForOracledbCluster.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderMetadataForOracledbCluster::ResourceProviderMetadataForOracledbCluster(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderMetadataForOracledbCluster& ResourceProviderMetadataForOracledbCluster::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ClusterNodeCount")) {
    m_clusterNodeCount = jsonValue.GetInteger("ClusterNodeCount");
    m_clusterNodeCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DatabaseCount")) {
    m_databaseCount = jsonValue.GetInteger("DatabaseCount");
    m_databaseCountHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceProviderMetadataForOracledbCluster::Jsonize() const {
  JsonValue payload;

  if (m_clusterNodeCountHasBeenSet) {
    payload.WithInteger("ClusterNodeCount", m_clusterNodeCount);
  }

  if (m_databaseCountHasBeenSet) {
    payload.WithInteger("DatabaseCount", m_databaseCount);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
