/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/partnercentral-account/model/ListBusinessPlanItemsResult.h>

#include <utility>

using namespace Aws::PartnerCentralAccount::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListBusinessPlanItemsResult::ListBusinessPlanItemsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListBusinessPlanItemsResult& ListBusinessPlanItemsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("BusinessPlanItemSummaryList")) {
    Aws::Utils::Array<JsonView> businessPlanItemSummaryListJsonList = jsonValue.GetArray("BusinessPlanItemSummaryList");
    for (unsigned businessPlanItemSummaryListIndex = 0; businessPlanItemSummaryListIndex < businessPlanItemSummaryListJsonList.GetLength();
         ++businessPlanItemSummaryListIndex) {
      m_businessPlanItemSummaryList.push_back(businessPlanItemSummaryListJsonList[businessPlanItemSummaryListIndex].AsObject());
    }
    m_businessPlanItemSummaryListHasBeenSet = true;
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
