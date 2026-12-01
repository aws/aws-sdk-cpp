/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GetAppResult.h>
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

GetAppResult::GetAppResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetAppResult& GetAppResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("AppName")) {
    m_appName = jsonValue.GetString("AppName");
    m_appNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AppArn")) {
    m_appArn = jsonValue.GetString("AppArn");
    m_appArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceConfig")) {
    m_sourceConfig = jsonValue.GetObject("SourceConfig");
    m_sourceConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Web")) {
    m_web = jsonValue.GetObject("Web");
    m_webHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Backend")) {
    m_backend = jsonValue.GetObject("Backend");
    m_backendHasBeenSet = true;
  }
  if (jsonValue.ValueExists("WafConfigs")) {
    Aws::Utils::Array<JsonView> wafConfigsJsonList = jsonValue.GetArray("WafConfigs");
    for (unsigned wafConfigsIndex = 0; wafConfigsIndex < wafConfigsJsonList.GetLength(); ++wafConfigsIndex) {
      m_wafConfigs.push_back(wafConfigsJsonList[wafConfigsIndex].AsObject());
    }
    m_wafConfigsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
