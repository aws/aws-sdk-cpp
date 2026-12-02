/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/customer-profiles/model/GetIntentDefinitionResult.h>

#include <utility>

using namespace Aws::CustomerProfiles::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetIntentDefinitionResult::GetIntentDefinitionResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetIntentDefinitionResult& GetIntentDefinitionResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("DomainName")) {
    m_domainName = jsonValue.GetString("DomainName");
    m_domainNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IntentDomain")) {
    m_intentDomain = IntentDomainMapper::GetIntentDomainForName(jsonValue.GetString("IntentDomain"));
    m_intentDomainHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Intents")) {
    Aws::Utils::Array<JsonView> intentsJsonList = jsonValue.GetArray("Intents");
    for (unsigned intentsIndex = 0; intentsIndex < intentsJsonList.GetLength(); ++intentsIndex) {
      m_intents.push_back(intentsJsonList[intentsIndex].AsObject());
    }
    m_intentsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastUpdatedAt")) {
    m_lastUpdatedAt = jsonValue.GetDouble("LastUpdatedAt");
    m_lastUpdatedAtHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
