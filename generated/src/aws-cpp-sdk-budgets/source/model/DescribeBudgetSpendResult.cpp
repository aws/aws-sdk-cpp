/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/DescribeBudgetSpendResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::Budgets::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

DescribeBudgetSpendResult::DescribeBudgetSpendResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

DescribeBudgetSpendResult& DescribeBudgetSpendResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("BudgetLimit")) {
    m_budgetLimit = jsonValue.GetObject("BudgetLimit");
    m_budgetLimitHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BudgetLimitDimensions")) {
    Aws::Utils::Array<JsonView> budgetLimitDimensionsJsonList = jsonValue.GetArray("BudgetLimitDimensions");
    for (unsigned budgetLimitDimensionsIndex = 0; budgetLimitDimensionsIndex < budgetLimitDimensionsJsonList.GetLength();
         ++budgetLimitDimensionsIndex) {
      m_budgetLimitDimensions.push_back(budgetLimitDimensionsJsonList[budgetLimitDimensionsIndex].AsObject());
    }
    m_budgetLimitDimensionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GroupDefinitions")) {
    Aws::Utils::Array<JsonView> groupDefinitionsJsonList = jsonValue.GetArray("GroupDefinitions");
    for (unsigned groupDefinitionsIndex = 0; groupDefinitionsIndex < groupDefinitionsJsonList.GetLength(); ++groupDefinitionsIndex) {
      m_groupDefinitions.push_back(groupDefinitionsJsonList[groupDefinitionsIndex].AsObject());
    }
    m_groupDefinitionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SpendByGroup")) {
    Aws::Utils::Array<JsonView> spendByGroupJsonList = jsonValue.GetArray("SpendByGroup");
    for (unsigned spendByGroupIndex = 0; spendByGroupIndex < spendByGroupJsonList.GetLength(); ++spendByGroupIndex) {
      m_spendByGroup.push_back(spendByGroupJsonList[spendByGroupIndex].AsObject());
    }
    m_spendByGroupHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TimePeriod")) {
    m_timePeriod = jsonValue.GetObject("TimePeriod");
    m_timePeriodHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastUpdatedTime")) {
    m_lastUpdatedTime = jsonValue.GetDouble("LastUpdatedTime");
    m_lastUpdatedTimeHasBeenSet = true;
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
