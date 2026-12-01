/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/UpdateModelMonitorConfigRequest.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateModelMonitorConfigRequest::SerializePayload() const {
  JsonValue payload;

  if (m_modelMonitorConfigNameOrArnHasBeenSet) {
    payload.WithString("ModelMonitorConfigNameOrArn", m_modelMonitorConfigNameOrArn);
  }

  if (m_evaluationConfigHasBeenSet) {
    payload.WithObject("EvaluationConfig", m_evaluationConfig.Jsonize());
  }

  if (m_scheduleConfigHasBeenSet) {
    payload.WithObject("ScheduleConfig", m_scheduleConfig.Jsonize());
  }

  if (m_roleArnHasBeenSet) {
    payload.WithString("RoleArn", m_roleArn);
  }

  if (m_enabledHasBeenSet) {
    payload.WithBool("Enabled", m_enabled);
  }

  if (m_clientTokenHasBeenSet) {
    payload.WithString("ClientToken", m_clientToken);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection UpdateModelMonitorConfigRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SageMaker.UpdateModelMonitorConfig"));
  return headers;
}
