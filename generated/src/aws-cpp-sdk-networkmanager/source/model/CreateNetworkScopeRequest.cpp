/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/CreateNetworkScopeRequest.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateNetworkScopeRequest::SerializePayload() const {
  JsonValue payload;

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

  if (m_tagsHasBeenSet) {
    Aws::Utils::Array<JsonValue> tagsJsonList(m_tags.size());
    for (unsigned tagsIndex = 0; tagsIndex < tagsJsonList.GetLength(); ++tagsIndex) {
      tagsJsonList[tagsIndex].AsObject(m_tags[tagsIndex].Jsonize());
    }
    payload.WithArray("Tags", std::move(tagsJsonList));
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}

CreateNetworkScopeRequest::EndpointParameters CreateNetworkScopeRequest::GetEndpointContextParams() const {
  EndpointParameters parameters;
  // Static context parameters
  parameters.emplace_back(Aws::String("NetworkAgentRegional"), true, Aws::Endpoint::EndpointParameter::ParameterOrigin::STATIC_CONTEXT);
  return parameters;
}
