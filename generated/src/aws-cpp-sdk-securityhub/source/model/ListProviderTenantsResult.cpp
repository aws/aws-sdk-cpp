/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/securityhub/model/ListProviderTenantsResult.h>

#include <utility>

using namespace Aws::SecurityHub::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListProviderTenantsResult::ListProviderTenantsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListProviderTenantsResult& ListProviderTenantsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("ProviderTenants")) {
    Aws::Utils::Array<JsonView> providerTenantsJsonList = jsonValue.GetArray("ProviderTenants");
    for (unsigned providerTenantsIndex = 0; providerTenantsIndex < providerTenantsJsonList.GetLength(); ++providerTenantsIndex) {
      m_providerTenants.push_back(providerTenantsJsonList[providerTenantsIndex].AsObject());
    }
    m_providerTenantsHasBeenSet = true;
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
