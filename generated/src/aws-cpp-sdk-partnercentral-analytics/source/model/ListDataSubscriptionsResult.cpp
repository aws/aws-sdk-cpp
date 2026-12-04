/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/partnercentral-analytics/model/ListDataSubscriptionsResult.h>

#include <utility>

using namespace Aws::PartnerCentralAnalytics::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListDataSubscriptionsResult::ListDataSubscriptionsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListDataSubscriptionsResult& ListDataSubscriptionsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("dataSubscriptions")) {
    Aws::Utils::Array<JsonView> dataSubscriptionsJsonList = jsonValue.GetArray("dataSubscriptions");
    for (unsigned dataSubscriptionsIndex = 0; dataSubscriptionsIndex < dataSubscriptionsJsonList.GetLength(); ++dataSubscriptionsIndex) {
      m_dataSubscriptions.push_back(dataSubscriptionsJsonList[dataSubscriptionsIndex].AsObject());
    }
    m_dataSubscriptionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("nextToken")) {
    m_nextToken = jsonValue.GetString("nextToken");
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
