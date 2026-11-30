/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/ListPublisherReportsRequest.h>

#include <utility>

using namespace Aws::ECRPublic::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListPublisherReportsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_reportTypeHasBeenSet) {
    payload.WithString("reportType", PublisherReportTypeMapper::GetNameForPublisherReportType(m_reportType));
  }

  if (m_granularityHasBeenSet) {
    payload.WithString("granularity", PublisherReportGranularityMapper::GetNameForPublisherReportGranularity(m_granularity));
  }

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("maxResults", m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("nextToken", m_nextToken);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListPublisherReportsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SpencerFrontendService.ListPublisherReports"));
  return headers;
}
