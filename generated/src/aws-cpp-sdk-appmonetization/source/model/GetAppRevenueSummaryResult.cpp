/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/GetAppRevenueSummaryResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AppMonetization::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetAppRevenueSummaryResult::GetAppRevenueSummaryResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetAppRevenueSummaryResult& GetAppRevenueSummaryResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("appId")) {
    m_appId = jsonValue.GetString("appId");
    m_appIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("period")) {
    m_period = jsonValue.GetString("period");
    m_periodHasBeenSet = true;
  }
  if (jsonValue.ValueExists("currency")) {
    m_currency = CurrencyMapper::GetCurrencyForName(jsonValue.GetString("currency"));
    m_currencyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("groupBy")) {
    m_groupBy = RevenueSummaryDimensionMapper::GetRevenueSummaryDimensionForName(jsonValue.GetString("groupBy"));
    m_groupByHasBeenSet = true;
  }
  if (jsonValue.ValueExists("totalRevenue")) {
    m_totalRevenue = jsonValue.GetString("totalRevenue");
    m_totalRevenueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("subscriptionRevenue")) {
    m_subscriptionRevenue = jsonValue.GetString("subscriptionRevenue");
    m_subscriptionRevenueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("usageRevenue")) {
    m_usageRevenue = jsonValue.GetString("usageRevenue");
    m_usageRevenueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("groups")) {
    Aws::Utils::Array<JsonView> groupsJsonList = jsonValue.GetArray("groups");
    for (unsigned groupsIndex = 0; groupsIndex < groupsJsonList.GetLength(); ++groupsIndex) {
      m_groups.push_back(groupsJsonList[groupsIndex].AsObject());
    }
    m_groupsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("updatedAt")) {
    m_updatedAt = jsonValue.GetDouble("updatedAt");
    m_updatedAtHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
