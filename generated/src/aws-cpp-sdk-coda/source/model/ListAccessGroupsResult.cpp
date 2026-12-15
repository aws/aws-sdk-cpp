/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/ListAccessGroupsResult.h>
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

ListAccessGroupsResult::ListAccessGroupsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListAccessGroupsResult& ListAccessGroupsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("NextToken")) {
    m_nextToken = jsonValue.GetString("NextToken");
    m_nextTokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AccessGroups")) {
    Aws::Utils::Array<JsonView> accessGroupsJsonList = jsonValue.GetArray("AccessGroups");
    for (unsigned accessGroupsIndex = 0; accessGroupsIndex < accessGroupsJsonList.GetLength(); ++accessGroupsIndex) {
      m_accessGroups.push_back(accessGroupsJsonList[accessGroupsIndex].AsObject());
    }
    m_accessGroupsHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
