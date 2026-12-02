/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/networkmanager/model/ListSseConnectsResult.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListSseConnectsResult::ListSseConnectsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListSseConnectsResult& ListSseConnectsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("SseConnects")) {
    Aws::Utils::Array<JsonView> sseConnectsJsonList = jsonValue.GetArray("SseConnects");
    for (unsigned sseConnectsIndex = 0; sseConnectsIndex < sseConnectsJsonList.GetLength(); ++sseConnectsIndex) {
      m_sseConnects.push_back(sseConnectsJsonList[sseConnectsIndex].AsObject());
    }
    m_sseConnectsHasBeenSet = true;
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
