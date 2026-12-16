/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/ApiEndpoint.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

ApiEndpoint::ApiEndpoint(JsonView jsonValue) { *this = jsonValue; }

ApiEndpoint& ApiEndpoint::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("endpointType")) {
    m_endpointType = ApiEndpointTypeMapper::GetApiEndpointTypeForName(jsonValue.GetString("endpointType"));
    m_endpointTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("endpointUrl")) {
    m_endpointUrl = jsonValue.GetString("endpointUrl");
    m_endpointUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("authorizationTypes")) {
    Aws::Utils::Array<JsonView> authorizationTypesJsonList = jsonValue.GetArray("authorizationTypes");
    for (unsigned authorizationTypesIndex = 0; authorizationTypesIndex < authorizationTypesJsonList.GetLength();
         ++authorizationTypesIndex) {
      m_authorizationTypes.push_back(
          ApiAuthorizationTypeMapper::GetApiAuthorizationTypeForName(authorizationTypesJsonList[authorizationTypesIndex].AsString()));
    }
    m_authorizationTypesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("integrationProtocols")) {
    Aws::Utils::Array<JsonView> integrationProtocolsJsonList = jsonValue.GetArray("integrationProtocols");
    for (unsigned integrationProtocolsIndex = 0; integrationProtocolsIndex < integrationProtocolsJsonList.GetLength();
         ++integrationProtocolsIndex) {
      m_integrationProtocols.push_back(integrationProtocolsJsonList[integrationProtocolsIndex].AsObject());
    }
    m_integrationProtocolsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("schemas")) {
    Aws::Utils::Array<JsonView> schemasJsonList = jsonValue.GetArray("schemas");
    for (unsigned schemasIndex = 0; schemasIndex < schemasJsonList.GetLength(); ++schemasIndex) {
      m_schemas.push_back(schemasJsonList[schemasIndex].AsObject());
    }
    m_schemasHasBeenSet = true;
  }
  if (jsonValue.ValueExists("endpointUrlParameters")) {
    Aws::Utils::Array<JsonView> endpointUrlParametersJsonList = jsonValue.GetArray("endpointUrlParameters");
    for (unsigned endpointUrlParametersIndex = 0; endpointUrlParametersIndex < endpointUrlParametersJsonList.GetLength();
         ++endpointUrlParametersIndex) {
      m_endpointUrlParameters.push_back(endpointUrlParametersJsonList[endpointUrlParametersIndex].AsObject());
    }
    m_endpointUrlParametersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("estimatedCostDescription")) {
    m_estimatedCostDescription = jsonValue.GetString("estimatedCostDescription");
    m_estimatedCostDescriptionHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiEndpoint::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_endpointTypeHasBeenSet) {
    payload.WithString("endpointType", ApiEndpointTypeMapper::GetNameForApiEndpointType(m_endpointType));
  }

  if (m_endpointUrlHasBeenSet) {
    payload.WithString("endpointUrl", m_endpointUrl);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_authorizationTypesHasBeenSet) {
    Aws::Utils::Array<JsonValue> authorizationTypesJsonList(m_authorizationTypes.size());
    for (unsigned authorizationTypesIndex = 0; authorizationTypesIndex < authorizationTypesJsonList.GetLength();
         ++authorizationTypesIndex) {
      authorizationTypesJsonList[authorizationTypesIndex].AsString(
          ApiAuthorizationTypeMapper::GetNameForApiAuthorizationType(m_authorizationTypes[authorizationTypesIndex]));
    }
    payload.WithArray("authorizationTypes", std::move(authorizationTypesJsonList));
  }

  if (m_integrationProtocolsHasBeenSet) {
    Aws::Utils::Array<JsonValue> integrationProtocolsJsonList(m_integrationProtocols.size());
    for (unsigned integrationProtocolsIndex = 0; integrationProtocolsIndex < integrationProtocolsJsonList.GetLength();
         ++integrationProtocolsIndex) {
      integrationProtocolsJsonList[integrationProtocolsIndex].AsObject(m_integrationProtocols[integrationProtocolsIndex].Jsonize());
    }
    payload.WithArray("integrationProtocols", std::move(integrationProtocolsJsonList));
  }

  if (m_schemasHasBeenSet) {
    Aws::Utils::Array<JsonValue> schemasJsonList(m_schemas.size());
    for (unsigned schemasIndex = 0; schemasIndex < schemasJsonList.GetLength(); ++schemasIndex) {
      schemasJsonList[schemasIndex].AsObject(m_schemas[schemasIndex].Jsonize());
    }
    payload.WithArray("schemas", std::move(schemasJsonList));
  }

  if (m_endpointUrlParametersHasBeenSet) {
    Aws::Utils::Array<JsonValue> endpointUrlParametersJsonList(m_endpointUrlParameters.size());
    for (unsigned endpointUrlParametersIndex = 0; endpointUrlParametersIndex < endpointUrlParametersJsonList.GetLength();
         ++endpointUrlParametersIndex) {
      endpointUrlParametersJsonList[endpointUrlParametersIndex].AsObject(m_endpointUrlParameters[endpointUrlParametersIndex].Jsonize());
    }
    payload.WithArray("endpointUrlParameters", std::move(endpointUrlParametersJsonList));
  }

  if (m_estimatedCostDescriptionHasBeenSet) {
    payload.WithString("estimatedCostDescription", m_estimatedCostDescription);
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
