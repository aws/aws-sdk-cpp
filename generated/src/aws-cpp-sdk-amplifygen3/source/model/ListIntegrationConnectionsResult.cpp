/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ListIntegrationConnectionsResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListIntegrationConnectionsResult::ListIntegrationConnectionsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListIntegrationConnectionsResult& ListIntegrationConnectionsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("IntegrationConnections")) {
    Aws::Utils::Array<JsonView> integrationConnectionsJsonList = jsonValue.GetArray("IntegrationConnections");
    for (unsigned integrationConnectionsIndex = 0; integrationConnectionsIndex < integrationConnectionsJsonList.GetLength();
         ++integrationConnectionsIndex) {
      m_integrationConnections.push_back(integrationConnectionsJsonList[integrationConnectionsIndex].AsObject());
    }
    m_integrationConnectionsHasBeenSet = true;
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
