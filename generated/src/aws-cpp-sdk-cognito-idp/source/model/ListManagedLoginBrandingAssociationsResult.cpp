/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cognito-idp/model/ListManagedLoginBrandingAssociationsResult.h>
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

ListManagedLoginBrandingAssociationsResult::ListManagedLoginBrandingAssociationsResult(
    const Aws::AmazonWebServiceResult<JsonValue>& result) {
  *this = result;
}

ListManagedLoginBrandingAssociationsResult& ListManagedLoginBrandingAssociationsResult::operator=(
    const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("ManagedLoginBrandingAssociations")) {
    Aws::Utils::Array<JsonView> managedLoginBrandingAssociationsJsonList = jsonValue.GetArray("ManagedLoginBrandingAssociations");
    for (unsigned managedLoginBrandingAssociationsIndex = 0;
         managedLoginBrandingAssociationsIndex < managedLoginBrandingAssociationsJsonList.GetLength();
         ++managedLoginBrandingAssociationsIndex) {
      m_managedLoginBrandingAssociations.push_back(
          managedLoginBrandingAssociationsJsonList[managedLoginBrandingAssociationsIndex].AsObject());
    }
    m_managedLoginBrandingAssociationsHasBeenSet = true;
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
