/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/GetTrafficDistributionResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::Connect::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetTrafficDistributionResult::GetTrafficDistributionResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetTrafficDistributionResult& GetTrafficDistributionResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("TelephonyConfig")) {
    m_telephonyConfig = jsonValue.GetObject("TelephonyConfig");
    m_telephonyConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Id")) {
    m_id = jsonValue.GetString("Id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Arn")) {
    m_arn = jsonValue.GetString("Arn");
    m_arnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SignInConfig")) {
    m_signInConfig = jsonValue.GetObject("SignInConfig");
    m_signInConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AgentConfig")) {
    m_agentConfig = jsonValue.GetObject("AgentConfig");
    m_agentConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ChannelsConfig")) {
    m_channelsConfig = jsonValue.GetObject("ChannelsConfig");
    m_channelsConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastFailoverTime")) {
    m_lastFailoverTime = jsonValue.GetDouble("LastFailoverTime");
    m_lastFailoverTimeHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
