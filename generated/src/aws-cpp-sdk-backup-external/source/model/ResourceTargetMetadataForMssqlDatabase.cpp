/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetMetadataForMssqlDatabase.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceTargetMetadataForMssqlDatabase::ResourceTargetMetadataForMssqlDatabase(JsonView jsonValue) { *this = jsonValue; }

ResourceTargetMetadataForMssqlDatabase& ResourceTargetMetadataForMssqlDatabase::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CompatibilityLevel")) {
    m_compatibilityLevel = jsonValue.GetString("CompatibilityLevel");
    m_compatibilityLevelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DatabaseName")) {
    m_databaseName = jsonValue.GetString("DatabaseName");
    m_databaseNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DatabaseIdentifier")) {
    m_databaseIdentifier = jsonValue.GetString("DatabaseIdentifier");
    m_databaseIdentifierHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FilestreamStatus")) {
    m_filestreamStatus = jsonValue.GetString("FilestreamStatus");
    m_filestreamStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InstanceName")) {
    m_instanceName = jsonValue.GetString("InstanceName");
    m_instanceNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IsSystemDb")) {
    m_isSystemDb = jsonValue.GetBool("IsSystemDb");
    m_isSystemDbHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LogicalSizeInBytes")) {
    m_logicalSizeInBytes = jsonValue.GetInt64("LogicalSizeInBytes");
    m_logicalSizeInBytesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RecoveryModel")) {
    m_recoveryModel = MssqlDatabaseRecoveryModelMapper::GetMssqlDatabaseRecoveryModelForName(jsonValue.GetString("RecoveryModel"));
    m_recoveryModelHasBeenSet = true;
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

JsonValue ResourceTargetMetadataForMssqlDatabase::Jsonize() const {
  JsonValue payload;

  if (m_compatibilityLevelHasBeenSet) {
    payload.WithString("CompatibilityLevel", m_compatibilityLevel);
  }

  if (m_databaseNameHasBeenSet) {
    payload.WithString("DatabaseName", m_databaseName);
  }

  if (m_databaseIdentifierHasBeenSet) {
    payload.WithString("DatabaseIdentifier", m_databaseIdentifier);
  }

  if (m_filestreamStatusHasBeenSet) {
    payload.WithString("FilestreamStatus", m_filestreamStatus);
  }

  if (m_instanceNameHasBeenSet) {
    payload.WithString("InstanceName", m_instanceName);
  }

  if (m_isSystemDbHasBeenSet) {
    payload.WithBool("IsSystemDb", m_isSystemDb);
  }

  if (m_logicalSizeInBytesHasBeenSet) {
    payload.WithInt64("LogicalSizeInBytes", m_logicalSizeInBytes);
  }

  if (m_recoveryModelHasBeenSet) {
    payload.WithString("RecoveryModel", MssqlDatabaseRecoveryModelMapper::GetNameForMssqlDatabaseRecoveryModel(m_recoveryModel));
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
