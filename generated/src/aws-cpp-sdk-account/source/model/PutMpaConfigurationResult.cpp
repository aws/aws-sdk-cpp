/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/account/model/PutMpaConfigurationResult.h>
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

PutMpaConfigurationResult::PutMpaConfigurationResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

PutMpaConfigurationResult& PutMpaConfigurationResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("CurrentTeamSessionArn")) {
    m_currentTeamSessionArn = jsonValue.GetString("CurrentTeamSessionArn");
    m_currentTeamSessionArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NewTeamSessionArn")) {
    m_newTeamSessionArn = jsonValue.GetString("NewTeamSessionArn");
    m_newTeamSessionArnHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
