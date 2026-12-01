/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/GetNodeResult.h>
#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>

#include <utility>

using namespace Aws::BackupExternal::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetNodeResult::GetNodeResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetNodeResult& GetNodeResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("ApplianceArn")) {
    m_applianceArn = jsonValue.GetString("ApplianceArn");
    m_applianceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NodeArn")) {
    m_nodeArn = jsonValue.GetString("NodeArn");
    m_nodeArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IpAddress")) {
    m_ipAddress = jsonValue.GetString("IpAddress");
    m_ipAddressHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentType")) {
    m_environmentType = ApplianceEnvironmentTypeMapper::GetApplianceEnvironmentTypeForName(jsonValue.GetString("EnvironmentType"));
    m_environmentTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NodeManagementStatus")) {
    m_nodeManagementStatus = NodeManagementStatusMapper::GetNodeManagementStatusForName(jsonValue.GetString("NodeManagementStatus"));
    m_nodeManagementStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("HealthStatus")) {
    m_healthStatus = NodeHealthStatusMapper::GetNodeHealthStatusForName(jsonValue.GetString("HealthStatus"));
    m_healthStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Notifications")) {
    Aws::Utils::Array<JsonView> notificationsJsonList = jsonValue.GetArray("Notifications");
    for (unsigned notificationsIndex = 0; notificationsIndex < notificationsJsonList.GetLength(); ++notificationsIndex) {
      m_notifications.push_back(notificationsJsonList[notificationsIndex].AsObject());
    }
    m_notificationsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeletedAt")) {
    m_deletedAt = jsonValue.GetDouble("DeletedAt");
    m_deletedAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SoftwareVersion")) {
    m_softwareVersion = jsonValue.GetString("SoftwareVersion");
    m_softwareVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Tags")) {
    Aws::Map<Aws::String, JsonView> tagsJsonMap = jsonValue.GetObject("Tags").GetAllObjects();
    for (auto& tagsItem : tagsJsonMap) {
      m_tags[tagsItem.first] = tagsItem.second.AsString();
    }
    m_tagsHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
