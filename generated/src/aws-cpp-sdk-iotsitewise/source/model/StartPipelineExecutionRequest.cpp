/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/iotsitewise/model/StartPipelineExecutionRequest.h>

#include <utility>

using namespace Aws::IoTSiteWise::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String StartPipelineExecutionRequest::SerializePayload() const {
  JsonValue payload;

  if (m_executionEnvironmentVariableOverridesHasBeenSet) {
    payload.WithObject("executionEnvironmentVariableOverrides", m_executionEnvironmentVariableOverrides.Jsonize());
  }

  if (m_executionMountOverridesHasBeenSet) {
    payload.WithObject("executionMountOverrides", m_executionMountOverrides.Jsonize());
  }

  if (m_executionPriorityHasBeenSet) {
    payload.WithInteger("executionPriority", m_executionPriority);
  }

  if (m_executionArtifactsPersistenceConfigurationOverridesHasBeenSet) {
    payload.WithObject("executionArtifactsPersistenceConfigurationOverrides",
                       m_executionArtifactsPersistenceConfigurationOverrides.Jsonize());
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("clientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}
