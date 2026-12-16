/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/socialmessaging/model/ListWhatsAppUsernameSuggestionsResult.h>

#include <utility>

using namespace Aws::SocialMessaging::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

ListWhatsAppUsernameSuggestionsResult::ListWhatsAppUsernameSuggestionsResult(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  *this = result;
}

ListWhatsAppUsernameSuggestionsResult& ListWhatsAppUsernameSuggestionsResult::operator=(
    const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("metaUsernameSuggestions")) {
    Aws::Utils::Array<JsonView> metaUsernameSuggestionsJsonList = jsonValue.GetArray("metaUsernameSuggestions");
    for (unsigned metaUsernameSuggestionsIndex = 0; metaUsernameSuggestionsIndex < metaUsernameSuggestionsJsonList.GetLength();
         ++metaUsernameSuggestionsIndex) {
      m_metaUsernameSuggestions.push_back(metaUsernameSuggestionsJsonList[metaUsernameSuggestionsIndex].AsString());
    }
    m_metaUsernameSuggestionsHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
