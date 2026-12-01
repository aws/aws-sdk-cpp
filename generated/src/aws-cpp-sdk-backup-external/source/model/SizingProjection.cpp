/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/SizingProjection.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

SizingProjection::SizingProjection(JsonView jsonValue) { *this = jsonValue; }

SizingProjection& SizingProjection::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Year")) {
    m_year = jsonValue.GetInteger("Year");
    m_yearHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RequiredNodeCount")) {
    m_requiredNodeCount = jsonValue.GetInt64("RequiredNodeCount");
    m_requiredNodeCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DataStorageSizeTiBPerNode")) {
    m_dataStorageSizeTiBPerNode = jsonValue.GetDouble("DataStorageSizeTiBPerNode");
    m_dataStorageSizeTiBPerNodeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MetadataStorageSizeTiBPerNode")) {
    m_metadataStorageSizeTiBPerNode = jsonValue.GetDouble("MetadataStorageSizeTiBPerNode");
    m_metadataStorageSizeTiBPerNodeHasBeenSet = true;
  }
  return *this;
}

JsonValue SizingProjection::Jsonize() const {
  JsonValue payload;

  if (m_yearHasBeenSet) {
    payload.WithInteger("Year", m_year);
  }

  if (m_requiredNodeCountHasBeenSet) {
    payload.WithInt64("RequiredNodeCount", m_requiredNodeCount);
  }

  if (m_dataStorageSizeTiBPerNodeHasBeenSet) {
    payload.WithDouble("DataStorageSizeTiBPerNode", m_dataStorageSizeTiBPerNode);
  }

  if (m_metadataStorageSizeTiBPerNodeHasBeenSet) {
    payload.WithDouble("MetadataStorageSizeTiBPerNode", m_metadataStorageSizeTiBPerNode);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
