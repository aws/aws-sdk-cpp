/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/sesv2/model/CreateDnsSetupUrlResult.h>

#include <utility>

using namespace Aws::SESV2::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

CreateDnsSetupUrlResult::CreateDnsSetupUrlResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

CreateDnsSetupUrlResult& CreateDnsSetupUrlResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("SetupUrl")) {
    m_setupUrl = jsonValue.GetString("SetupUrl");
    m_setupUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SetupRecords")) {
    m_setupRecords = jsonValue.GetObject("SetupRecords");
    m_setupRecordsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DnsProvider")) {
    m_dnsProvider = jsonValue.GetString("DnsProvider");
    m_dnsProviderHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
