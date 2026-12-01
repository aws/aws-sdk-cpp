/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ApplianceNodeListMember.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ApplianceNodeListMember::ApplianceNodeListMember(JsonView jsonValue) { *this = jsonValue; }

ApplianceNodeListMember& ApplianceNodeListMember::operator=(JsonView jsonValue) {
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
  return *this;
}

JsonValue ApplianceNodeListMember::Jsonize() const {
  JsonValue payload;

  if (m_applianceArnHasBeenSet) {
    payload.WithString("ApplianceArn", m_applianceArn);
  }

  if (m_nodeArnHasBeenSet) {
    payload.WithString("NodeArn", m_nodeArn);
  }

  if (m_ipAddressHasBeenSet) {
    payload.WithString("IpAddress", m_ipAddress);
  }

  if (m_environmentTypeHasBeenSet) {
    payload.WithString("EnvironmentType", ApplianceEnvironmentTypeMapper::GetNameForApplianceEnvironmentType(m_environmentType));
  }

  if (m_nodeManagementStatusHasBeenSet) {
    payload.WithString("NodeManagementStatus", NodeManagementStatusMapper::GetNameForNodeManagementStatus(m_nodeManagementStatus));
  }

  if (m_healthStatusHasBeenSet) {
    payload.WithString("HealthStatus", NodeHealthStatusMapper::GetNameForNodeHealthStatus(m_healthStatus));
  }

  if (m_notificationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> notificationsJsonList(m_notifications.size());
    for (unsigned notificationsIndex = 0; notificationsIndex < notificationsJsonList.GetLength(); ++notificationsIndex) {
      notificationsJsonList[notificationsIndex].AsObject(m_notifications[notificationsIndex].Jsonize());
    }
    payload.WithArray("Notifications", std::move(notificationsJsonList));
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_deletedAtHasBeenSet) {
    payload.WithDouble("DeletedAt", m_deletedAt.SecondsWithMSPrecision());
  }

  if (m_softwareVersionHasBeenSet) {
    payload.WithString("SoftwareVersion", m_softwareVersion);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
