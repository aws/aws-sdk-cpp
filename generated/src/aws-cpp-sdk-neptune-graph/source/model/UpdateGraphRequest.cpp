/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/neptune-graph/model/UpdateGraphRequest.h>

#include <utility>

using namespace Aws::NeptuneGraph::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateGraphRequest::SerializePayload() const {
  JsonValue payload;

  if (m_publicConnectivityHasBeenSet) {
    payload.WithBool("publicConnectivity", m_publicConnectivity);
  }

  if (m_computeConfigurationHasBeenSet) {
    payload.WithObject("computeConfiguration", m_computeConfiguration.Jsonize());
  }

  if (m_deletionProtectionHasBeenSet) {
    payload.WithBool("deletionProtection", m_deletionProtection);
  }

  if (m_replicaCountHasBeenSet) {
    payload.WithInteger("replicaCount", m_replicaCount);
  }

  return payload.View().WriteReadable();
}

UpdateGraphRequest::EndpointParameters UpdateGraphRequest::GetEndpointContextParams() const {
  EndpointParameters parameters;
  // Static context parameters
  parameters.emplace_back(Aws::String("ApiType"), "ControlPlane", Aws::Endpoint::EndpointParameter::ParameterOrigin::STATIC_CONTEXT);
  return parameters;
}
