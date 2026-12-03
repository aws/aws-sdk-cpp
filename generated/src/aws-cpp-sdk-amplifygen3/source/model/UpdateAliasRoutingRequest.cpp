/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/UpdateAliasRoutingRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateAliasRoutingRequest::SerializePayload() const {
  JsonValue payload;

  if (m_routingConfigHasBeenSet) {
    Aws::Utils::Array<JsonValue> routingConfigJsonList(m_routingConfig.size());
    for (unsigned routingConfigIndex = 0; routingConfigIndex < routingConfigJsonList.GetLength(); ++routingConfigIndex) {
      routingConfigJsonList[routingConfigIndex].AsObject(m_routingConfig[routingConfigIndex].Jsonize());
    }
    payload.WithArray("RoutingConfig", std::move(routingConfigJsonList));
  }

  if (m_gradualRolloutConfigHasBeenSet) {
    payload.WithObject("GradualRolloutConfig", m_gradualRolloutConfig.Jsonize());
  }

  return payload.View().WriteReadable();
}
