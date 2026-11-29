/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderMetadataForOracledbServer.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderMetadataForOracledbServer::ResourceProviderMetadataForOracledbServer(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderMetadataForOracledbServer& ResourceProviderMetadataForOracledbServer::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DatabaseCount")) {
    m_databaseCount = jsonValue.GetInteger("DatabaseCount");
    m_databaseCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OsName")) {
    m_osName = jsonValue.GetString("OsName");
    m_osNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SoftwareVersion")) {
    m_softwareVersion = jsonValue.GetString("SoftwareVersion");
    m_softwareVersionHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceProviderMetadataForOracledbServer::Jsonize() const {
  JsonValue payload;

  if (m_databaseCountHasBeenSet) {
    payload.WithInteger("DatabaseCount", m_databaseCount);
  }

  if (m_osNameHasBeenSet) {
    payload.WithString("OsName", m_osName);
  }

  if (m_softwareVersionHasBeenSet) {
    payload.WithString("SoftwareVersion", m_softwareVersion);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
