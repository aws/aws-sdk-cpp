/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderMetadataForMssqlServer.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderMetadataForMssqlServer::ResourceProviderMetadataForMssqlServer(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderMetadataForMssqlServer& ResourceProviderMetadataForMssqlServer::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DatabaseCount")) {
    m_databaseCount = jsonValue.GetInteger("DatabaseCount");
    m_databaseCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InstanceCount")) {
    m_instanceCount = jsonValue.GetInteger("InstanceCount");
    m_instanceCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OsName")) {
    m_osName = jsonValue.GetString("OsName");
    m_osNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OsType")) {
    m_osType = jsonValue.GetString("OsType");
    m_osTypeHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceProviderMetadataForMssqlServer::Jsonize() const {
  JsonValue payload;

  if (m_databaseCountHasBeenSet) {
    payload.WithInteger("DatabaseCount", m_databaseCount);
  }

  if (m_instanceCountHasBeenSet) {
    payload.WithInteger("InstanceCount", m_instanceCount);
  }

  if (m_osNameHasBeenSet) {
    payload.WithString("OsName", m_osName);
  }

  if (m_osTypeHasBeenSet) {
    payload.WithString("OsType", m_osType);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
