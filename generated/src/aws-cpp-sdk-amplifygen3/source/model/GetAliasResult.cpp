/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GetAliasResult.h>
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

GetAliasResult::GetAliasResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetAliasResult& GetAliasResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("AliasName")) {
    m_aliasName = jsonValue.GetString("AliasName");
    m_aliasNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AliasArn")) {
    m_aliasArn = jsonValue.GetString("AliasArn");
    m_aliasArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = AliasTypeMapper::GetAliasTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Url")) {
    m_url = jsonValue.GetString("Url");
    m_urlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RoutingConfig")) {
    Aws::Utils::Array<JsonView> routingConfigJsonList = jsonValue.GetArray("RoutingConfig");
    for (unsigned routingConfigIndex = 0; routingConfigIndex < routingConfigJsonList.GetLength(); ++routingConfigIndex) {
      m_routingConfig.push_back(routingConfigJsonList[routingConfigIndex].AsObject());
    }
    m_routingConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GradualRolloutConfig")) {
    m_gradualRolloutConfig = jsonValue.GetObject("GradualRolloutConfig");
    m_gradualRolloutConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GradualRolloutState")) {
    m_gradualRolloutState = jsonValue.GetObject("GradualRolloutState");
    m_gradualRolloutStateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
