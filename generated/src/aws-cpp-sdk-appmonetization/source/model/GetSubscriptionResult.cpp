/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/GetSubscriptionResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::AppMonetization::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetSubscriptionResult::GetSubscriptionResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetSubscriptionResult& GetSubscriptionResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("subscription")) {
    m_subscription = jsonValue.GetObject("subscription");
    m_subscriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("pendingChange")) {
    m_pendingChange = jsonValue.GetObject("pendingChange");
    m_pendingChangeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("currentPeriodEndsAt")) {
    m_currentPeriodEndsAt = jsonValue.GetDouble("currentPeriodEndsAt");
    m_currentPeriodEndsAtHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
