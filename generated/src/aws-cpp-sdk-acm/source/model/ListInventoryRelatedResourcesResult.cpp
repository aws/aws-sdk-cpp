/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/ListInventoryRelatedResourcesResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::ACM::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListInventoryRelatedResourcesResult::ListInventoryRelatedResourcesResult(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  *this = result;
}

ListInventoryRelatedResourcesResult& ListInventoryRelatedResourcesResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("RelatedResources")) {
    Aws::Utils::Array<JsonView> relatedResourcesJsonList = jsonValue.GetArray("RelatedResources");
    for (unsigned relatedResourcesIndex = 0; relatedResourcesIndex < relatedResourcesJsonList.GetLength(); ++relatedResourcesIndex) {
      m_relatedResources.push_back(relatedResourcesJsonList[relatedResourcesIndex].AsObject());
    }
    m_relatedResourcesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NextToken")) {
    m_nextToken = jsonValue.GetString("NextToken");
    m_nextTokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TotalCount")) {
    m_totalCount = jsonValue.GetInt64("TotalCount");
    m_totalCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TotalCountRelation")) {
    m_totalCountRelation = TotalCountRelationMapper::GetTotalCountRelationForName(jsonValue.GetString("TotalCountRelation"));
    m_totalCountRelationHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
