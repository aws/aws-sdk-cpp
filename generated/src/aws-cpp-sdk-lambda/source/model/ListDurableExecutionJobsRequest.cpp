/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/http/URI.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/lambda/model/ListDurableExecutionJobsRequest.h>

#include <utility>

using namespace Aws::Lambda::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String ListDurableExecutionJobsRequest::SerializePayload() const { return {}; }

void ListDurableExecutionJobsRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_qualifierHasBeenSet) {
    ss << m_qualifier;
    uri.AddQueryStringParameter("Qualifier", ss.str());
    ss.str("");
  }

  if (m_jobStatusesHasBeenSet) {
    for (const auto& item : m_jobStatuses) {
      ss << DurableExecutionJobStatusMapper::GetNameForDurableExecutionJobStatus(item);
      uri.AddQueryStringParameter("JobStatuses", ss.str());
      ss.str("");
    }
  }

  if (m_jobTypeHasBeenSet) {
    ss << DurableExecutionJobTypeMapper::GetNameForDurableExecutionJobType(m_jobType);
    uri.AddQueryStringParameter("JobType", ss.str());
    ss.str("");
  }

  if (m_dryRunHasBeenSet) {
    ss << m_dryRun;
    uri.AddQueryStringParameter("DryRun", ss.str());
    ss.str("");
  }

  if (m_markerHasBeenSet) {
    ss << m_marker;
    uri.AddQueryStringParameter("Marker", ss.str());
    ss.str("");
  }

  if (m_maxItemsHasBeenSet) {
    ss << m_maxItems;
    uri.AddQueryStringParameter("MaxItems", ss.str());
    ss.str("");
  }
}
