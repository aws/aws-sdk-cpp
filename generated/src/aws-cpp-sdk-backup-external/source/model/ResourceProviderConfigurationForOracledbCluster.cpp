/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderConfigurationForOracledbCluster.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderConfigurationForOracledbCluster::ResourceProviderConfigurationForOracledbCluster(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderConfigurationForOracledbCluster& ResourceProviderConfigurationForOracledbCluster::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AlternativeEndpoint")) {
    m_alternativeEndpoint = jsonValue.GetString("AlternativeEndpoint");
    m_alternativeEndpointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Endpoint")) {
    m_endpoint = jsonValue.GetString("Endpoint");
    m_endpointHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceProviderConfigurationForOracledbCluster::Jsonize() const {
  JsonValue payload;

  if (m_alternativeEndpointHasBeenSet) {
    payload.WithString("AlternativeEndpoint", m_alternativeEndpoint);
  }

  if (m_endpointHasBeenSet) {
    payload.WithString("Endpoint", m_endpoint);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
