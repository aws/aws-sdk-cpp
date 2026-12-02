/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/NetworkScopePrincipal.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {

NetworkScopePrincipal::NetworkScopePrincipal(JsonView jsonValue) { *this = jsonValue; }

NetworkScopePrincipal& NetworkScopePrincipal::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("NetworkScopeId")) {
    m_networkScopeId = jsonValue.GetString("NetworkScopeId");
    m_networkScopeIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Principal")) {
    m_principal = jsonValue.GetString("Principal");
    m_principalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PrincipalRegions")) {
    Aws::Utils::Array<JsonView> principalRegionsJsonList = jsonValue.GetArray("PrincipalRegions");
    for (unsigned principalRegionsIndex = 0; principalRegionsIndex < principalRegionsJsonList.GetLength(); ++principalRegionsIndex) {
      m_principalRegions.push_back(principalRegionsJsonList[principalRegionsIndex].AsString());
    }
    m_principalRegionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state = NetworkScopePrincipalStateMapper::GetNetworkScopePrincipalStateForName(jsonValue.GetString("State"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StateReason")) {
    m_stateReason = jsonValue.GetObject("StateReason");
    m_stateReasonHasBeenSet = true;
  }
  return *this;
}

JsonValue NetworkScopePrincipal::Jsonize() const {
  JsonValue payload;

  if (m_networkScopeIdHasBeenSet) {
    payload.WithString("NetworkScopeId", m_networkScopeId);
  }

  if (m_principalHasBeenSet) {
    payload.WithString("Principal", m_principal);
  }

  if (m_principalRegionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> principalRegionsJsonList(m_principalRegions.size());
    for (unsigned principalRegionsIndex = 0; principalRegionsIndex < principalRegionsJsonList.GetLength(); ++principalRegionsIndex) {
      principalRegionsJsonList[principalRegionsIndex].AsString(m_principalRegions[principalRegionsIndex]);
    }
    payload.WithArray("PrincipalRegions", std::move(principalRegionsJsonList));
  }

  if (m_stateHasBeenSet) {
    payload.WithString("State", NetworkScopePrincipalStateMapper::GetNameForNetworkScopePrincipalState(m_state));
  }

  if (m_stateReasonHasBeenSet) {
    payload.WithObject("StateReason", m_stateReason.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
