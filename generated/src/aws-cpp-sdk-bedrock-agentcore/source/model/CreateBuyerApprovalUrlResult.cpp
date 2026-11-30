/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/CreateBuyerApprovalUrlResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::BedrockAgentCore::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

CreateBuyerApprovalUrlResult::CreateBuyerApprovalUrlResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

CreateBuyerApprovalUrlResult& CreateBuyerApprovalUrlResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("paymentIntentId")) {
    m_paymentIntentId = jsonValue.GetString("paymentIntentId");
    m_paymentIntentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paymentIntentVersion")) {
    m_paymentIntentVersion = jsonValue.GetInteger("paymentIntentVersion");
    m_paymentIntentVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("buyerApprovalUrl")) {
    m_buyerApprovalUrl = jsonValue.GetString("buyerApprovalUrl");
    m_buyerApprovalUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("expiresAt")) {
    m_expiresAt = jsonValue.GetString("expiresAt");
    m_expiresAtHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
