/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/opensearch/model/ListIngestionJobsResult.h>

#include <utility>

using namespace Aws::OpenSearchService::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListIngestionJobsResult::ListIngestionJobsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListIngestionJobsResult& ListIngestionJobsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("IngestionJobSummaries")) {
    Aws::Utils::Array<JsonView> ingestionJobSummariesJsonList = jsonValue.GetArray("IngestionJobSummaries");
    for (unsigned ingestionJobSummariesIndex = 0; ingestionJobSummariesIndex < ingestionJobSummariesJsonList.GetLength();
         ++ingestionJobSummariesIndex) {
      m_ingestionJobSummaries.push_back(ingestionJobSummariesJsonList[ingestionJobSummariesIndex].AsObject());
    }
    m_ingestionJobSummariesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NextToken")) {
    m_nextToken = jsonValue.GetString("NextToken");
    m_nextTokenHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
