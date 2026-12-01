/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/redshift-serverless/model/ListRoleAssociationsResult.h>

#include <utility>

using namespace Aws::RedshiftServerless::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListRoleAssociationsResult::ListRoleAssociationsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListRoleAssociationsResult& ListRoleAssociationsResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("targetArn")) {
    m_targetArn = jsonValue.GetString("targetArn");
    m_targetArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("roleAssociations")) {
    Aws::Utils::Array<JsonView> roleAssociationsJsonList = jsonValue.GetArray("roleAssociations");
    for (unsigned roleAssociationsIndex = 0; roleAssociationsIndex < roleAssociationsJsonList.GetLength(); ++roleAssociationsIndex) {
      m_roleAssociations.push_back(roleAssociationsJsonList[roleAssociationsIndex].AsObject());
    }
    m_roleAssociationsHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
