/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/opensearch/model/DeleteIngestionStreamResult.h>

#include <utility>

using namespace Aws::OpenSearchService::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

DeleteIngestionStreamResult::DeleteIngestionStreamResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

DeleteIngestionStreamResult& DeleteIngestionStreamResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("IngestionStreamId")) {
    m_ingestionStreamId = jsonValue.GetString("IngestionStreamId");
    m_ingestionStreamIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DomainName")) {
    m_domainName = jsonValue.GetString("DomainName");
    m_domainNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IngestionStreamName")) {
    m_ingestionStreamName = jsonValue.GetString("IngestionStreamName");
    m_ingestionStreamNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = IngestionStreamStatusMapper::GetIngestionStreamStatusForName(jsonValue.GetString("Status"));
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
