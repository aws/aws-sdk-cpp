/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/ListOneTimePricesResult.h>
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

ListOneTimePricesResult::ListOneTimePricesResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListOneTimePricesResult& ListOneTimePricesResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("oneTimePrices")) {
    Aws::Utils::Array<JsonView> oneTimePricesJsonList = jsonValue.GetArray("oneTimePrices");
    for (unsigned oneTimePricesIndex = 0; oneTimePricesIndex < oneTimePricesJsonList.GetLength(); ++oneTimePricesIndex) {
      m_oneTimePrices.push_back(oneTimePricesJsonList[oneTimePricesIndex].AsObject());
    }
    m_oneTimePricesHasBeenSet = true;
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
