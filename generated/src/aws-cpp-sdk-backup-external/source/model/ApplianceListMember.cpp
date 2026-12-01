/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ApplianceListMember.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ApplianceListMember::ApplianceListMember(JsonView jsonValue) { *this = jsonValue; }

ApplianceListMember& ApplianceListMember::operator=(JsonView jsonValue) {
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
  return *this;
}

JsonValue ApplianceListMember::Jsonize() const {
  JsonValue payload;

  if (m_applianceArnHasBeenSet) {
    payload.WithString("ApplianceArn", m_applianceArn);
  }

  if (m_applianceNameHasBeenSet) {
    payload.WithString("ApplianceName", m_applianceName);
  }

  if (m_environmentTypeHasBeenSet) {
    payload.WithString("EnvironmentType", ApplianceEnvironmentTypeMapper::GetNameForApplianceEnvironmentType(m_environmentType));
  }

  if (m_applianceManagementStatusHasBeenSet) {
    payload.WithString("ApplianceManagementStatus",
                       ApplianceManagementStatusMapper::GetNameForApplianceManagementStatus(m_applianceManagementStatus));
  }

  if (m_applianceOperationModeHasBeenSet) {
    payload.WithString("ApplianceOperationMode", ApplianceOperationModeMapper::GetNameForApplianceOperationMode(m_applianceOperationMode));
  }

  if (m_healthStatusHasBeenSet) {
    payload.WithString("HealthStatus", ApplianceHealthStatusMapper::GetNameForApplianceHealthStatus(m_healthStatus));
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

  if (m_patchedAtHasBeenSet) {
    payload.WithDouble("PatchedAt", m_patchedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
