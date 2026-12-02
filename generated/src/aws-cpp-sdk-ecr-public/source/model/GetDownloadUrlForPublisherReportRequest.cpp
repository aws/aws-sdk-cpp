/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/GetDownloadUrlForPublisherReportRequest.h>

#include <utility>

using namespace Aws::ECRPublic::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String GetDownloadUrlForPublisherReportRequest::SerializePayload() const {
  JsonValue payload;

  if (m_reportIdHasBeenSet) {
    payload.WithString("reportId", m_reportId);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection GetDownloadUrlForPublisherReportRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SpencerFrontendService.GetDownloadUrlForPublisherReport"));
  return headers;
}
