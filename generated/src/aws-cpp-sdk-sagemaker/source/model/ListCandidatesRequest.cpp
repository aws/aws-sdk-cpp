/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ListCandidatesRequest.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListCandidatesRequest::SerializePayload() const {
  JsonValue payload;

  if (m_leaderboardArnHasBeenSet) {
    payload.WithString("LeaderboardArn", m_leaderboardArn);
  }

  if (m_filtersHasBeenSet) {
    payload.WithObject("Filters", m_filters.Jsonize());
  }

  if (m_sortByHasBeenSet) {
    payload.WithString("SortBy", LeaderboardSortByMapper::GetNameForLeaderboardSortBy(m_sortBy));
  }

  if (m_sortMetricHasBeenSet) {
    payload.WithObject("SortMetric", m_sortMetric.Jsonize());
  }

  if (m_sortOrderHasBeenSet) {
    payload.WithString("SortOrder", LeaderboardSortOrderMapper::GetNameForLeaderboardSortOrder(m_sortOrder));
  }

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("MaxResults", m_maxResults);
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("NextToken", m_nextToken);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListCandidatesRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SageMaker.ListCandidates"));
  return headers;
}
