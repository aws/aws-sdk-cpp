/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderConfiguration::ResourceProviderConfiguration(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderConfiguration& ResourceProviderConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MssqlServer")) {
    m_mssqlServer = jsonValue.GetObject("MssqlServer");
    m_mssqlServerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NasShare")) {
    m_nasShare = jsonValue.GetObject("NasShare");
    m_nasShareHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OracledbServer")) {
    m_oracledbServer = jsonValue.GetObject("OracledbServer");
    m_oracledbServerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OracledbCluster")) {
    m_oracledbCluster = jsonValue.GetObject("OracledbCluster");
    m_oracledbClusterHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ServerHost")) {
    m_serverHost = jsonValue.GetObject("ServerHost");
    m_serverHostHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VmwareEsxi")) {
    m_vmwareEsxi = jsonValue.GetObject("VmwareEsxi");
    m_vmwareEsxiHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VmwareVcenter")) {
    m_vmwareVcenter = jsonValue.GetObject("VmwareVcenter");
    m_vmwareVcenterHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceProviderConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_mssqlServerHasBeenSet) {
    payload.WithObject("MssqlServer", m_mssqlServer.Jsonize());
  }

  if (m_nasShareHasBeenSet) {
    payload.WithObject("NasShare", m_nasShare.Jsonize());
  }

  if (m_oracledbServerHasBeenSet) {
    payload.WithObject("OracledbServer", m_oracledbServer.Jsonize());
  }

  if (m_oracledbClusterHasBeenSet) {
    payload.WithObject("OracledbCluster", m_oracledbCluster.Jsonize());
  }

  if (m_serverHostHasBeenSet) {
    payload.WithObject("ServerHost", m_serverHost.Jsonize());
  }

  if (m_vmwareEsxiHasBeenSet) {
    payload.WithObject("VmwareEsxi", m_vmwareEsxi.Jsonize());
  }

  if (m_vmwareVcenterHasBeenSet) {
    payload.WithObject("VmwareVcenter", m_vmwareVcenter.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
