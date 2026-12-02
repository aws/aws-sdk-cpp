/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/UpdateNetworkScopeRequest.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateNetworkScopeRequest::SerializePayload() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_networkScopeRegionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> networkScopeRegionsJsonList(m_networkScopeRegions.size());
    for (unsigned networkScopeRegionsIndex = 0; networkScopeRegionsIndex < networkScopeRegionsJsonList.GetLength();
         ++networkScopeRegionsIndex) {
      networkScopeRegionsJsonList[networkScopeRegionsIndex].AsString(m_networkScopeRegions[networkScopeRegionsIndex]);
    }
    payload.WithArray("NetworkScopeRegions", std::move(networkScopeRegionsJsonList));
  }

  return payload.View().WriteReadable();
}

UpdateNetworkScopeRequest::EndpointParameters UpdateNetworkScopeRequest::GetEndpointContextParams() const {
  EndpointParameters parameters;
  // Static context parameters
  parameters.emplace_back(Aws::String("NetworkAgentRegional"), true, Aws::Endpoint::EndpointParameter::ParameterOrigin::STATIC_CONTEXT);
  return parameters;
}
