/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceTargetConfigurations.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceTargetConfigurations::ResourceTargetConfigurations(JsonView jsonValue) { *this = jsonValue; }

ResourceTargetConfigurations& ResourceTargetConfigurations::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MssqlDatabase")) {
    m_mssqlDatabase = jsonValue.GetObject("MssqlDatabase");
    m_mssqlDatabaseHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NasFilesystem")) {
    m_nasFilesystem = jsonValue.GetObject("NasFilesystem");
    m_nasFilesystemHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OracledbDatabase")) {
    m_oracledbDatabase = jsonValue.GetObject("OracledbDatabase");
    m_oracledbDatabaseHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ServerFilesystem")) {
    m_serverFilesystem = jsonValue.GetObject("ServerFilesystem");
    m_serverFilesystemHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VmwareVm")) {
    m_vmwareVm = jsonValue.GetObject("VmwareVm");
    m_vmwareVmHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceTargetConfigurations::Jsonize() const {
  JsonValue payload;

  if (m_mssqlDatabaseHasBeenSet) {
    payload.WithObject("MssqlDatabase", m_mssqlDatabase.Jsonize());
  }

  if (m_nasFilesystemHasBeenSet) {
    payload.WithObject("NasFilesystem", m_nasFilesystem.Jsonize());
  }

  if (m_oracledbDatabaseHasBeenSet) {
    payload.WithObject("OracledbDatabase", m_oracledbDatabase.Jsonize());
  }

  if (m_serverFilesystemHasBeenSet) {
    payload.WithObject("ServerFilesystem", m_serverFilesystem.Jsonize());
  }

  if (m_vmwareVmHasBeenSet) {
    payload.WithObject("VmwareVm", m_vmwareVm.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
