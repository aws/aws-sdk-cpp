/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/InitiatePaymentIntentResult.h>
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

InitiatePaymentIntentResult::InitiatePaymentIntentResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

InitiatePaymentIntentResult& InitiatePaymentIntentResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("paymentManagerArn")) {
    m_paymentManagerArn = jsonValue.GetString("paymentManagerArn");
    m_paymentManagerArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paymentConnectorId")) {
    m_paymentConnectorId = jsonValue.GetString("paymentConnectorId");
    m_paymentConnectorIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("paymentIntentId")) {
    m_paymentIntentId = jsonValue.GetString("paymentIntentId");
    m_paymentIntentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("partnerIntentReference")) {
    m_partnerIntentReference = jsonValue.GetString("partnerIntentReference");
    m_partnerIntentReferenceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("partnerIntentData")) {
    m_partnerIntentData = jsonValue.GetObject("partnerIntentData");
    m_partnerIntentDataHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
