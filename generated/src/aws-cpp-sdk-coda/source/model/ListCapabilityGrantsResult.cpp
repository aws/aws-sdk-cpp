/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/ListCapabilityGrantsResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::CODA::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListCapabilityGrantsResult::ListCapabilityGrantsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListCapabilityGrantsResult& ListCapabilityGrantsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("NextToken")) {
    m_nextToken = jsonValue.GetString("NextToken");
    m_nextTokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CapabilityGrants")) {
    Aws::Utils::Array<JsonView> capabilityGrantsJsonList = jsonValue.GetArray("CapabilityGrants");
    for (unsigned capabilityGrantsIndex = 0; capabilityGrantsIndex < capabilityGrantsJsonList.GetLength(); ++capabilityGrantsIndex) {
      m_capabilityGrants.push_back(capabilityGrantsJsonList[capabilityGrantsIndex].AsObject());
    }
    m_capabilityGrantsHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
