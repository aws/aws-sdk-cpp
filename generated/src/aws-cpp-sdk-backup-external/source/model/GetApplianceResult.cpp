/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/GetApplianceResult.h>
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

GetApplianceResult::GetApplianceResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetApplianceResult& GetApplianceResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("ApplianceArn")) {
    m_applianceArn = jsonValue.GetString("ApplianceArn");
    m_applianceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ApplianceName")) {
    m_applianceName = jsonValue.GetString("ApplianceName");
    m_applianceNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnvironmentType")) {
    m_environmentType = ApplianceEnvironmentTypeMapper::GetApplianceEnvironmentTypeForName(jsonValue.GetString("EnvironmentType"));
    m_environmentTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ApplianceIamRoleArn")) {
    m_applianceIamRoleArn = jsonValue.GetString("ApplianceIamRoleArn");
    m_applianceIamRoleArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NodeFaultTolerance")) {
    m_nodeFaultTolerance = jsonValue.GetInteger("NodeFaultTolerance");
    m_nodeFaultToleranceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NetworkConfiguration")) {
    m_networkConfiguration = jsonValue.GetObject("NetworkConfiguration");
    m_networkConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ApplianceManagementStatus")) {
    m_applianceManagementStatus =
        ApplianceManagementStatusMapper::GetApplianceManagementStatusForName(jsonValue.GetString("ApplianceManagementStatus"));
    m_applianceManagementStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ApplianceOperationMode")) {
    m_applianceOperationMode =
        ApplianceOperationModeMapper::GetApplianceOperationModeForName(jsonValue.GetString("ApplianceOperationMode"));
    m_applianceOperationModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("HealthStatus")) {
    m_healthStatus = ApplianceHealthStatusMapper::GetApplianceHealthStatusForName(jsonValue.GetString("HealthStatus"));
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
  if (jsonValue.ValueExists("PatchedAt")) {
    m_patchedAt = jsonValue.GetDouble("PatchedAt");
    m_patchedAtHasBeenSet = true;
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
