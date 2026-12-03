/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/networkmanager/model/ListNetworkScopePrincipalsResult.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListNetworkScopePrincipalsResult::ListNetworkScopePrincipalsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListNetworkScopePrincipalsResult& ListNetworkScopePrincipalsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("NetworkScopePrincipals")) {
    Aws::Utils::Array<JsonView> networkScopePrincipalsJsonList = jsonValue.GetArray("NetworkScopePrincipals");
    for (unsigned networkScopePrincipalsIndex = 0; networkScopePrincipalsIndex < networkScopePrincipalsJsonList.GetLength();
         ++networkScopePrincipalsIndex) {
      m_networkScopePrincipals.push_back(networkScopePrincipalsJsonList[networkScopePrincipalsIndex].AsObject());
    }
    m_networkScopePrincipalsHasBeenSet = true;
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
