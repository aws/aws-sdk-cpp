/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/DescribeBudgetSpendForPrincipalResult.h>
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

DescribeBudgetSpendForPrincipalResult::DescribeBudgetSpendForPrincipalResult(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  *this = result;
}

DescribeBudgetSpendForPrincipalResult& DescribeBudgetSpendForPrincipalResult::operator=(
    const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("SpendByBudget")) {
    Aws::Utils::Array<JsonView> spendByBudgetJsonList = jsonValue.GetArray("SpendByBudget");
    for (unsigned spendByBudgetIndex = 0; spendByBudgetIndex < spendByBudgetJsonList.GetLength(); ++spendByBudgetIndex) {
      m_spendByBudget.push_back(spendByBudgetJsonList[spendByBudgetIndex].AsObject());
    }
    m_spendByBudgetHasBeenSet = true;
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
