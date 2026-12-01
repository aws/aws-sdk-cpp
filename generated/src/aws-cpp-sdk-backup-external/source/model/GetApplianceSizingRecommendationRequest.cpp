/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/GetApplianceSizingRecommendationRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetApplianceSizingRecommendationRequest::SerializePayload() const {
  JsonValue payload;

  if (m_workloadsHasBeenSet) {
    Aws::Utils::Array<JsonValue> workloadsJsonList(m_workloads.size());
    for (unsigned workloadsIndex = 0; workloadsIndex < workloadsJsonList.GetLength(); ++workloadsIndex) {
      workloadsJsonList[workloadsIndex].AsObject(m_workloads[workloadsIndex].Jsonize());
    }
    payload.WithArray("Workloads", std::move(workloadsJsonList));
  }

  if (m_projectionYearsHasBeenSet) {
    payload.WithInteger("ProjectionYears", m_projectionYears);
  }

  if (m_nodeFaultToleranceHasBeenSet) {
    payload.WithInteger("NodeFaultTolerance", m_nodeFaultTolerance);
  }

  if (m_nodeTypeHasBeenSet) {
    payload.WithString("NodeType", SizingNodeTypeMapper::GetNameForSizingNodeType(m_nodeType));
  }

  return payload.View().WriteReadable();
}
