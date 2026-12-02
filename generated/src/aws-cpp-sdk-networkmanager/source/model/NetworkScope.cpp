/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/NetworkScope.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

NetworkScope::NetworkScope(JsonView jsonValue) { *this = jsonValue; }

NetworkScope& NetworkScope::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("NetworkScopeId")) {
    m_networkScopeId = jsonValue.GetString("NetworkScopeId");
    m_networkScopeIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NetworkScopeArn")) {
    m_networkScopeArn = jsonValue.GetString("NetworkScopeArn");
    m_networkScopeArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AccessMode")) {
    m_accessMode = NetworkScopeAccessModeMapper::GetNetworkScopeAccessModeForName(jsonValue.GetString("AccessMode"));
    m_accessModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NetworkScopeRegions")) {
    Aws::Utils::Array<JsonView> networkScopeRegionsJsonList = jsonValue.GetArray("NetworkScopeRegions");
    for (unsigned networkScopeRegionsIndex = 0; networkScopeRegionsIndex < networkScopeRegionsJsonList.GetLength();
         ++networkScopeRegionsIndex) {
      m_networkScopeRegions.push_back(networkScopeRegionsJsonList[networkScopeRegionsIndex].AsString());
    }
    m_networkScopeRegionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state = NetworkScopeStateMapper::GetNetworkScopeStateForName(jsonValue.GetString("State"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StateReason")) {
    m_stateReason = jsonValue.GetObject("StateReason");
    m_stateReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  return *this;
}

JsonValue NetworkScope::Jsonize() const {
  JsonValue payload;

  if (m_networkScopeIdHasBeenSet) {
    payload.WithString("NetworkScopeId", m_networkScopeId);
  }

  if (m_networkScopeArnHasBeenSet) {
    payload.WithString("NetworkScopeArn", m_networkScopeArn);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_accessModeHasBeenSet) {
    payload.WithString("AccessMode", NetworkScopeAccessModeMapper::GetNameForNetworkScopeAccessMode(m_accessMode));
  }

  if (m_networkScopeRegionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> networkScopeRegionsJsonList(m_networkScopeRegions.size());
    for (unsigned networkScopeRegionsIndex = 0; networkScopeRegionsIndex < networkScopeRegionsJsonList.GetLength();
         ++networkScopeRegionsIndex) {
      networkScopeRegionsJsonList[networkScopeRegionsIndex].AsString(m_networkScopeRegions[networkScopeRegionsIndex]);
    }
    payload.WithArray("NetworkScopeRegions", std::move(networkScopeRegionsJsonList));
  }

  if (m_stateHasBeenSet) {
    payload.WithString("State", NetworkScopeStateMapper::GetNameForNetworkScopeState(m_state));
  }

  if (m_stateReasonHasBeenSet) {
    payload.WithObject("StateReason", m_stateReason.Jsonize());
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
