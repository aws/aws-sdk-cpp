/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/account/model/GetMpaConfigurationResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::Account::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetMpaConfigurationResult::GetMpaConfigurationResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetMpaConfigurationResult& GetMpaConfigurationResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("MpaApprovalTeamArn")) {
    m_mpaApprovalTeamArn = jsonValue.GetString("MpaApprovalTeamArn");
    m_mpaApprovalTeamArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProtectedActionsVersion")) {
    m_protectedActionsVersion =
        ProtectedActionsVersionMapper::GetProtectedActionsVersionForName(jsonValue.GetString("ProtectedActionsVersion"));
    m_protectedActionsVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ConfigurationRequest")) {
    m_configurationRequest = jsonValue.GetObject("ConfigurationRequest");
    m_configurationRequestHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
