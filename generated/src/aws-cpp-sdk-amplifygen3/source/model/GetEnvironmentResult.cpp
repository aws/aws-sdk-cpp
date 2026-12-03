/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GetEnvironmentResult.h>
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

GetEnvironmentResult::GetEnvironmentResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetEnvironmentResult& GetEnvironmentResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("AppName")) {
    m_appName = jsonValue.GetString("AppName");
    m_appNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentName")) {
    m_environmentName = jsonValue.GetString("EnvironmentName");
    m_environmentNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentArn")) {
    m_environmentArn = jsonValue.GetString("EnvironmentArn");
    m_environmentArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = EnvironmentTypeMapper::GetEnvironmentTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentRoleArn")) {
    m_environmentRoleArn = jsonValue.GetString("EnvironmentRoleArn");
    m_environmentRoleArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentRolePermissionMode")) {
    m_environmentRolePermissionMode =
        EnvironmentRolePermissionModeMapper::GetEnvironmentRolePermissionModeForName(jsonValue.GetString("EnvironmentRolePermissionMode"));
    m_environmentRolePermissionModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceConfig")) {
    m_sourceConfig = jsonValue.GetObject("SourceConfig");
    m_sourceConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("WafLogConfigs")) {
    Aws::Utils::Array<JsonView> wafLogConfigsJsonList = jsonValue.GetArray("WafLogConfigs");
    for (unsigned wafLogConfigsIndex = 0; wafLogConfigsIndex < wafLogConfigsJsonList.GetLength(); ++wafLogConfigsIndex) {
      m_wafLogConfigs.push_back(wafLogConfigsJsonList[wafLogConfigsIndex].AsObject());
    }
    m_wafLogConfigsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GradualRolloutConfig")) {
    m_gradualRolloutConfig = jsonValue.GetObject("GradualRolloutConfig");
    m_gradualRolloutConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Web")) {
    m_web = jsonValue.GetObject("Web");
    m_webHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Backend")) {
    m_backend = jsonValue.GetObject("Backend");
    m_backendHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NetworkConfig")) {
    m_networkConfig = jsonValue.GetObject("NetworkConfig");
    m_networkConfigHasBeenSet = true;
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
