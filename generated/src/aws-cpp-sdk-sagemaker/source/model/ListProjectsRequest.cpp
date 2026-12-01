/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/ListProjectsRequest.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ListProjectsRequest::SerializePayload() const {
  JsonValue payload;

  if (m_creationTimeAfterHasBeenSet) {
    payload.WithDouble("CreationTimeAfter", m_creationTimeAfter.SecondsWithMSPrecision());
  }

  if (m_creationTimeBeforeHasBeenSet) {
    payload.WithDouble("CreationTimeBefore", m_creationTimeBefore.SecondsWithMSPrecision());
  }

  if (m_maxResultsHasBeenSet) {
    payload.WithInteger("MaxResults", m_maxResults);
  }

  if (m_nameContainsHasBeenSet) {
    payload.WithString("NameContains", m_nameContains);
  }

  if (m_nextTokenHasBeenSet) {
    payload.WithString("NextToken", m_nextToken);
  }

  if (m_sortByHasBeenSet) {
    payload.WithString("SortBy", ProjectSortByMapper::GetNameForProjectSortBy(m_sortBy));
  }

  if (m_sortOrderHasBeenSet) {
    payload.WithString("SortOrder", ProjectSortOrderMapper::GetNameForProjectSortOrder(m_sortOrder));
  }

  if (m_projectTypeHasBeenSet) {
    payload.WithString("ProjectType", ProjectTypeMapper::GetNameForProjectType(m_projectType));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ListProjectsRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SageMaker.ListProjects"));
  return headers;
}
