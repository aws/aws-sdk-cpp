/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GetDomainConnectUrlResult.h>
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

GetDomainConnectUrlResult::GetDomainConnectUrlResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetDomainConnectUrlResult& GetDomainConnectUrlResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("Status")) {
    m_status = DomainConnectStatusMapper::GetDomainConnectStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SignedRedirectUrl")) {
    m_signedRedirectUrl = jsonValue.GetString("SignedRedirectUrl");
    m_signedRedirectUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderId")) {
    m_providerId = jsonValue.GetString("ProviderId");
    m_providerIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProviderDisplayName")) {
    m_providerDisplayName = jsonValue.GetString("ProviderDisplayName");
    m_providerDisplayNameHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
