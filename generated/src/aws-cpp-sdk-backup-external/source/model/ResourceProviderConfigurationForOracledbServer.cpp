/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderConfigurationForOracledbServer.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderConfigurationForOracledbServer::ResourceProviderConfigurationForOracledbServer(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderConfigurationForOracledbServer& ResourceProviderConfigurationForOracledbServer::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Endpoint")) {
    m_endpoint = jsonValue.GetString("Endpoint");
    m_endpointHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceProviderConfigurationForOracledbServer::Jsonize() const {
  JsonValue payload;

  if (m_endpointHasBeenSet) {
    payload.WithString("Endpoint", m_endpoint);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
