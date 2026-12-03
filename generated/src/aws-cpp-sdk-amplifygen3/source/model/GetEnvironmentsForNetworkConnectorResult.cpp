/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GetEnvironmentsForNetworkConnectorResult.h>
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

GetEnvironmentsForNetworkConnectorResult::GetEnvironmentsForNetworkConnectorResult(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  *this = result;
}

GetEnvironmentsForNetworkConnectorResult& GetEnvironmentsForNetworkConnectorResult::operator=(
    const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("ConnectorReferences")) {
    Aws::Utils::Array<JsonView> connectorReferencesJsonList = jsonValue.GetArray("ConnectorReferences");
    for (unsigned connectorReferencesIndex = 0; connectorReferencesIndex < connectorReferencesJsonList.GetLength();
         ++connectorReferencesIndex) {
      m_connectorReferences.push_back(connectorReferencesJsonList[connectorReferencesIndex].AsObject());
    }
    m_connectorReferencesHasBeenSet = true;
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
