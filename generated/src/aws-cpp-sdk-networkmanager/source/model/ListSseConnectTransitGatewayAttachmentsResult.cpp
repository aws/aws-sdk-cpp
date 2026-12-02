/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/networkmanager/model/ListSseConnectTransitGatewayAttachmentsResult.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListSseConnectTransitGatewayAttachmentsResult::ListSseConnectTransitGatewayAttachmentsResult(
    const Aws::AmazonWebServiceResult<JsonValue>& result) {
  *this = result;
}

ListSseConnectTransitGatewayAttachmentsResult& ListSseConnectTransitGatewayAttachmentsResult::operator=(
    const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("SseConnectTransitGatewayAttachments")) {
    Aws::Utils::Array<JsonView> sseConnectTransitGatewayAttachmentsJsonList = jsonValue.GetArray("SseConnectTransitGatewayAttachments");
    for (unsigned sseConnectTransitGatewayAttachmentsIndex = 0;
         sseConnectTransitGatewayAttachmentsIndex < sseConnectTransitGatewayAttachmentsJsonList.GetLength();
         ++sseConnectTransitGatewayAttachmentsIndex) {
      m_sseConnectTransitGatewayAttachments.push_back(
          sseConnectTransitGatewayAttachmentsJsonList[sseConnectTransitGatewayAttachmentsIndex].AsObject());
    }
    m_sseConnectTransitGatewayAttachmentsHasBeenSet = true;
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
