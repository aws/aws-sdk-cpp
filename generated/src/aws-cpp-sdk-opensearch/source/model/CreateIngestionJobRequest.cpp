/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/opensearch/model/CreateIngestionJobRequest.h>

#include <utility>

using namespace Aws::OpenSearchService::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String CreateIngestionJobRequest::SerializePayload() const {
  JsonValue payload;

  if (m_ingestionJobNameHasBeenSet) {
    payload.WithString("IngestionJobName", m_ingestionJobName);
  }

  if (m_indexNameHasBeenSet) {
    payload.WithString("IndexName", m_indexName);
  }

  if (m_failureIndexNameHasBeenSet) {
    payload.WithString("FailureIndexName", m_failureIndexName);
  }

  if (m_sourceHasBeenSet) {
    payload.WithObject("Source", m_source.Jsonize());
  }

  if (m_tagListHasBeenSet) {
    Aws::Utils::Array<JsonValue> tagListJsonList(m_tagList.size());
    for (unsigned tagListIndex = 0; tagListIndex < tagListJsonList.GetLength(); ++tagListIndex) {
      tagListJsonList[tagListIndex].AsObject(m_tagList[tagListIndex].Jsonize());
    }
    payload.WithArray("TagList", std::move(tagListJsonList));
  }

  return payload.View().WriteReadable();
}
