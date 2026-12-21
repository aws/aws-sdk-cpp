/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/securityhub/model/UpdateProviderDeploymentRequest.h>

#include <utility>

using namespace Aws::SecurityHub::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateProviderDeploymentRequest::SerializePayload() const {
  JsonValue payload;

  if (m_deploymentTargetsHasBeenSet) {
    payload.WithObject("DeploymentTargets", m_deploymentTargets.Jsonize());
  }

  if (m_targetRegionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> targetRegionsJsonList(m_targetRegions.size());
    for (unsigned targetRegionsIndex = 0; targetRegionsIndex < targetRegionsJsonList.GetLength(); ++targetRegionsIndex) {
      targetRegionsJsonList[targetRegionsIndex].AsString(m_targetRegions[targetRegionsIndex]);
    }
    payload.WithArray("TargetRegions", std::move(targetRegionsJsonList));
  }

  if (m_deploymentParametersHasBeenSet) {
    Aws::Utils::Array<JsonValue> deploymentParametersJsonList(m_deploymentParameters.size());
    for (unsigned deploymentParametersIndex = 0; deploymentParametersIndex < deploymentParametersJsonList.GetLength();
         ++deploymentParametersIndex) {
      deploymentParametersJsonList[deploymentParametersIndex].AsObject(m_deploymentParameters[deploymentParametersIndex].Jsonize());
    }
    payload.WithArray("DeploymentParameters", std::move(deploymentParametersJsonList));
  }

  if (m_autoDeploymentModeHasBeenSet) {
    payload.WithString("AutoDeploymentMode", AutoDeploymentModeMapper::GetNameForAutoDeploymentMode(m_autoDeploymentMode));
  }

  if (m_invokerRoleArnHasBeenSet) {
    payload.WithString("InvokerRoleArn", m_invokerRoleArn);
  }

  if (m_crossAccountRoleArnsHasBeenSet) {
    Aws::Utils::Array<JsonValue> crossAccountRoleArnsJsonList(m_crossAccountRoleArns.size());
    for (unsigned crossAccountRoleArnsIndex = 0; crossAccountRoleArnsIndex < crossAccountRoleArnsJsonList.GetLength();
         ++crossAccountRoleArnsIndex) {
      crossAccountRoleArnsJsonList[crossAccountRoleArnsIndex].AsString(m_crossAccountRoleArns[crossAccountRoleArnsIndex]);
    }
    payload.WithArray("CrossAccountRoleArns", std::move(crossAccountRoleArnsJsonList));
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}
