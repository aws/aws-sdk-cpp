/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cognito-idp/model/ListManagedLoginBrandingsResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::CognitoIdentityProvider::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListManagedLoginBrandingsResult::ListManagedLoginBrandingsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListManagedLoginBrandingsResult& ListManagedLoginBrandingsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("ManagedLoginBrandings")) {
    Aws::Utils::Array<JsonView> managedLoginBrandingsJsonList = jsonValue.GetArray("ManagedLoginBrandings");
    for (unsigned managedLoginBrandingsIndex = 0; managedLoginBrandingsIndex < managedLoginBrandingsJsonList.GetLength();
         ++managedLoginBrandingsIndex) {
      m_managedLoginBrandings.push_back(managedLoginBrandingsJsonList[managedLoginBrandingsIndex].AsObject());
    }
    m_managedLoginBrandingsHasBeenSet = true;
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
