/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/UpdateTrainingPlanRequest.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateTrainingPlanRequest::SerializePayload() const {
  JsonValue payload;

  if (m_trainingPlanArnHasBeenSet) {
    payload.WithString("TrainingPlanArn", m_trainingPlanArn);
  }

  if (m_targetResourcesHasBeenSet) {
    Aws::Utils::Array<JsonValue> targetResourcesJsonList(m_targetResources.size());
    for (unsigned targetResourcesIndex = 0; targetResourcesIndex < targetResourcesJsonList.GetLength(); ++targetResourcesIndex) {
      targetResourcesJsonList[targetResourcesIndex].AsString(
          SageMakerResourceNameMapper::GetNameForSageMakerResourceName(m_targetResources[targetResourcesIndex]));
    }
    payload.WithArray("TargetResources", std::move(targetResourcesJsonList));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection UpdateTrainingPlanRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SageMaker.UpdateTrainingPlan"));
  return headers;
}
