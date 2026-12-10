/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/endusermessaging/model/ListAgreementAcceptancesResult.h>

#include <utility>

using namespace Aws::EndUserMessaging::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListAgreementAcceptancesResult::ListAgreementAcceptancesResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

ListAgreementAcceptancesResult& ListAgreementAcceptancesResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("agreementAcceptances")) {
    Aws::Utils::Array<JsonView> agreementAcceptancesJsonList = jsonValue.GetArray("agreementAcceptances");
    for (unsigned agreementAcceptancesIndex = 0; agreementAcceptancesIndex < agreementAcceptancesJsonList.GetLength();
         ++agreementAcceptancesIndex) {
      m_agreementAcceptances.push_back(agreementAcceptancesJsonList[agreementAcceptancesIndex].AsObject());
    }
    m_agreementAcceptancesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("nextToken")) {
    m_nextToken = jsonValue.GetString("nextToken");
    m_nextTokenHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
