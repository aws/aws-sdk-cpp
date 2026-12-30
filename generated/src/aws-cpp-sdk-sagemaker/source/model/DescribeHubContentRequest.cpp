/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/DescribeHubContentRequest.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String DescribeHubContentRequest::SerializePayload() const {
  JsonValue payload;

  if (m_hubNameHasBeenSet) {
    payload.WithString("HubName", m_hubName);
  }

  if (m_hubContentTypeHasBeenSet) {
    payload.WithString("HubContentType", HubContentTypeMapper::GetNameForHubContentType(m_hubContentType));
  }

  if (m_hubContentNameHasBeenSet) {
    payload.WithString("HubContentName", m_hubContentName);
  }

  if (m_hubContentVersionHasBeenSet) {
    payload.WithString("HubContentVersion", m_hubContentVersion);
  }

  if (m_includedDataHasBeenSet) {
    payload.WithString("IncludedData", IncludedDataMapper::GetNameForIncludedData(m_includedData));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection DescribeHubContentRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SageMaker.DescribeHubContent"));
  return headers;
}
