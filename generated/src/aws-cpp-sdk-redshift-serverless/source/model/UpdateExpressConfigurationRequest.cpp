/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/redshift-serverless/model/UpdateExpressConfigurationRequest.h>

#include <utility>

using namespace Aws::RedshiftServerless::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateExpressConfigurationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_configParametersHasBeenSet) {
    Aws::Utils::Array<JsonValue> configParametersJsonList(m_configParameters.size());
    for (unsigned configParametersIndex = 0; configParametersIndex < configParametersJsonList.GetLength(); ++configParametersIndex) {
      configParametersJsonList[configParametersIndex].AsObject(m_configParameters[configParametersIndex].Jsonize());
    }
    payload.WithArray("configParameters", std::move(configParametersJsonList));
  }

  if (m_maxCapacityHasBeenSet) {
    payload.WithInteger("maxCapacity", m_maxCapacity);
  }

  if (m_loggingConfigurationHasBeenSet) {
    payload.WithObject("loggingConfiguration", m_loggingConfiguration.Jsonize());
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection UpdateExpressConfigurationRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "RedshiftServerless.UpdateExpressConfiguration"));
  return headers;
}
