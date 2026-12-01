/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/credentialbroker-control/model/DeleteCredentialProviderPoolResult.h>

#include <utility>

using namespace Aws::CredentialBrokerControl::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

DeleteCredentialProviderPoolResult::DeleteCredentialProviderPoolResult(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  *this = result;
}

DeleteCredentialProviderPoolResult& DeleteCredentialProviderPoolResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("credentialProviderPoolArn")) {
    m_credentialProviderPoolArn = jsonValue.GetString("credentialProviderPoolArn");
    m_credentialProviderPoolArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("credentialProviderPoolId")) {
    m_credentialProviderPoolId = jsonValue.GetString("credentialProviderPoolId");
    m_credentialProviderPoolIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = StatusMapper::GetStatusForName(jsonValue.GetString("status"));
    m_statusHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
