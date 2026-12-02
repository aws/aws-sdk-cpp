/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/networkmanager/model/AssociateNetworkScopePrincipalResult.h>

#include <utility>

using namespace Aws::NetworkManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

AssociateNetworkScopePrincipalResult::AssociateNetworkScopePrincipalResult(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  *this = result;
}

AssociateNetworkScopePrincipalResult& AssociateNetworkScopePrincipalResult::operator=(
    const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("NetworkScopeId")) {
    m_networkScopeId = jsonValue.GetString("NetworkScopeId");
    m_networkScopeIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Principal")) {
    m_principal = jsonValue.GetString("Principal");
    m_principalHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PrincipalRegions")) {
    Aws::Utils::Array<JsonView> principalRegionsJsonList = jsonValue.GetArray("PrincipalRegions");
    for (unsigned principalRegionsIndex = 0; principalRegionsIndex < principalRegionsJsonList.GetLength(); ++principalRegionsIndex) {
      m_principalRegions.push_back(principalRegionsJsonList[principalRegionsIndex].AsString());
    }
    m_principalRegionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state = NetworkScopePrincipalStateMapper::GetNetworkScopePrincipalStateForName(jsonValue.GetString("State"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StateReason")) {
    m_stateReason = jsonValue.GetObject("StateReason");
    m_stateReasonHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
