/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/networkmanager/model/AssociateNetworkScopePrincipalRequest.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String AssociateNetworkScopePrincipalRequest::SerializePayload() const {
  JsonValue payload;

  if (m_principalHasBeenSet) {
    payload.WithString("Principal", m_principal);
  }

  return payload.View().WriteReadable();
}

AssociateNetworkScopePrincipalRequest::EndpointParameters AssociateNetworkScopePrincipalRequest::GetEndpointContextParams() const {
  EndpointParameters parameters;
  // Static context parameters
  parameters.emplace_back(Aws::String("NetworkAgentRegional"), true, Aws::Endpoint::EndpointParameter::ParameterOrigin::STATIC_CONTEXT);
  return parameters;
}
