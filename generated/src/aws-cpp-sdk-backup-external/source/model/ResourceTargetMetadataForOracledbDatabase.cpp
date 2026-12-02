/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetMetadataForOracledbDatabase.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceTargetMetadataForOracledbDatabase::ResourceTargetMetadataForOracledbDatabase(JsonView jsonValue) { *this = jsonValue; }

ResourceTargetMetadataForOracledbDatabase& ResourceTargetMetadataForOracledbDatabase::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DatabaseName")) {
    m_databaseName = jsonValue.GetString("DatabaseName");
    m_databaseNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DatabaseIdentifier")) {
    m_databaseIdentifier = jsonValue.GetString("DatabaseIdentifier");
    m_databaseIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LogicalSizeInBytes")) {
    m_logicalSizeInBytes = jsonValue.GetInt64("LogicalSizeInBytes");
    m_logicalSizeInBytesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SoftwareVersion")) {
    m_softwareVersion = jsonValue.GetString("SoftwareVersion");
    m_softwareVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TransparentDataEncryptionEnabled")) {
    m_transparentDataEncryptionEnabled = jsonValue.GetBool("TransparentDataEncryptionEnabled");
    m_transparentDataEncryptionEnabledHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceTargetMetadataForOracledbDatabase::Jsonize() const {
  JsonValue payload;

  if (m_databaseNameHasBeenSet) {
    payload.WithString("DatabaseName", m_databaseName);
  }

  if (m_databaseIdentifierHasBeenSet) {
    payload.WithString("DatabaseIdentifier", m_databaseIdentifier);
  }

  if (m_logicalSizeInBytesHasBeenSet) {
    payload.WithInt64("LogicalSizeInBytes", m_logicalSizeInBytes);
  }

  if (m_softwareVersionHasBeenSet) {
    payload.WithString("SoftwareVersion", m_softwareVersion);
  }

  if (m_transparentDataEncryptionEnabledHasBeenSet) {
    payload.WithBool("TransparentDataEncryptionEnabled", m_transparentDataEncryptionEnabled);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
