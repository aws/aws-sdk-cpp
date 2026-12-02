/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/UpdateEnvironmentRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateEnvironmentRequest::SerializePayload() const {
  JsonValue payload;

  if (m_environmentRoleArnHasBeenSet) {
    payload.WithString("EnvironmentRoleArn", m_environmentRoleArn);
  }

  if (m_environmentRolePermissionModeHasBeenSet) {
    payload.WithString("EnvironmentRolePermissionMode",
                       EnvironmentRolePermissionModeMapper::GetNameForEnvironmentRolePermissionMode(m_environmentRolePermissionMode));
  }

  if (m_sourceConfigHasBeenSet) {
    payload.WithObject("SourceConfig", m_sourceConfig.Jsonize());
  }

  if (m_wafLogConfigsHasBeenSet) {
    Aws::Utils::Array<JsonValue> wafLogConfigsJsonList(m_wafLogConfigs.size());
    for (unsigned wafLogConfigsIndex = 0; wafLogConfigsIndex < wafLogConfigsJsonList.GetLength(); ++wafLogConfigsIndex) {
      wafLogConfigsJsonList[wafLogConfigsIndex].AsObject(m_wafLogConfigs[wafLogConfigsIndex].Jsonize());
    }
    payload.WithArray("WafLogConfigs", std::move(wafLogConfigsJsonList));
  }

  if (m_gradualRolloutConfigHasBeenSet) {
    payload.WithObject("GradualRolloutConfig", m_gradualRolloutConfig.Jsonize());
  }

  if (m_webHasBeenSet) {
    payload.WithObject("Web", m_web.Jsonize());
  }

  if (m_backendHasBeenSet) {
    payload.WithObject("Backend", m_backend.Jsonize());
  }

  if (m_networkConfigHasBeenSet) {
    payload.WithObject("NetworkConfig", m_networkConfig.Jsonize());
  }

  return payload.View().WriteReadable();
}
