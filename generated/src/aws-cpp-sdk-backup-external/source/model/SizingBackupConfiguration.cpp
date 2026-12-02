/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/SizingBackupConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

SizingBackupConfiguration::SizingBackupConfiguration(JsonView jsonValue) { *this = jsonValue; }

SizingBackupConfiguration& SizingBackupConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("VmwareVm")) {
    m_vmwareVm = jsonValue.GetObject("VmwareVm");
    m_vmwareVmHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MssqlDatabase")) {
    m_mssqlDatabase = jsonValue.GetObject("MssqlDatabase");
    m_mssqlDatabaseHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OracleDatabase")) {
    m_oracleDatabase = jsonValue.GetObject("OracleDatabase");
    m_oracleDatabaseHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Nas")) {
    m_nas = jsonValue.GetObject("Nas");
    m_nasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PhysicalServer")) {
    m_physicalServer = jsonValue.GetObject("PhysicalServer");
    m_physicalServerHasBeenSet = true;
  }
  return *this;
}

JsonValue SizingBackupConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_vmwareVmHasBeenSet) {
    payload.WithObject("VmwareVm", m_vmwareVm.Jsonize());
  }

  if (m_mssqlDatabaseHasBeenSet) {
    payload.WithObject("MssqlDatabase", m_mssqlDatabase.Jsonize());
  }

  if (m_oracleDatabaseHasBeenSet) {
    payload.WithObject("OracleDatabase", m_oracleDatabase.Jsonize());
  }

  if (m_nasHasBeenSet) {
    payload.WithObject("Nas", m_nas.Jsonize());
  }

  if (m_physicalServerHasBeenSet) {
    payload.WithObject("PhysicalServer", m_physicalServer.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
