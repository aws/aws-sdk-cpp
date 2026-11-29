/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/VerifyNodesRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String VerifyNodesRequest::SerializePayload() const {
  JsonValue payload;

  if (m_applianceArnHasBeenSet) {
    payload.WithString("ApplianceArn", m_applianceArn);
  }

  if (m_nodeArnsHasBeenSet) {
    Aws::Utils::Array<JsonValue> nodeArnsJsonList(m_nodeArns.size());
    for (unsigned nodeArnsIndex = 0; nodeArnsIndex < nodeArnsJsonList.GetLength(); ++nodeArnsIndex) {
      nodeArnsJsonList[nodeArnsIndex].AsString(m_nodeArns[nodeArnsIndex]);
    }
    payload.WithArray("NodeArns", std::move(nodeArnsJsonList));
  }

  return payload.View().WriteReadable();
}
