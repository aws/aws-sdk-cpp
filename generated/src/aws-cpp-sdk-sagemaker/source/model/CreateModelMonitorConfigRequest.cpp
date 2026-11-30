/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/CreateModelMonitorConfigRequest.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateModelMonitorConfigRequest::SerializePayload() const {
  JsonValue payload;

  if (m_modelMonitorConfigNameHasBeenSet) {
    payload.WithString("ModelMonitorConfigName", m_modelMonitorConfigName);
  }

  if (m_monitoringSourceHasBeenSet) {
    payload.WithObject("MonitoringSource", m_monitoringSource.Jsonize());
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

Aws::Http::HeaderValueCollection CreateModelMonitorConfigRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SageMaker.CreateModelMonitorConfig"));
  return headers;
}
