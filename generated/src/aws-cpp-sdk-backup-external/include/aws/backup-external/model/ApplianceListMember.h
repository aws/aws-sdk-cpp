/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ApplianceEnvironmentType.h>
#include <aws/backup-external/model/ApplianceHealthStatus.h>
#include <aws/backup-external/model/ApplianceManagementStatus.h>
#include <aws/backup-external/model/ApplianceOperationMode.h>
#include <aws/backup-external/model/Notification.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {

/**
 * <p>Contains summary information about an appliance.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ApplianceListMember">AWS
 * API Reference</a></p>
 */
class ApplianceListMember {
 public:
  AWS_BACKUPEXTERNAL_API ApplianceListMember() = default;
  AWS_BACKUPEXTERNAL_API ApplianceListMember(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ApplianceListMember& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance.</p>
   */
  inline const Aws::String& GetApplianceArn() const { return m_applianceArn; }
  inline bool ApplianceArnHasBeenSet() const { return m_applianceArnHasBeenSet; }
  template <typename ApplianceArnT = Aws::String>
  void SetApplianceArn(ApplianceArnT&& value) {
    m_applianceArnHasBeenSet = true;
    m_applianceArn = std::forward<ApplianceArnT>(value);
  }
  template <typename ApplianceArnT = Aws::String>
  ApplianceListMember& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the appliance.</p>
   */
  inline const Aws::String& GetApplianceName() const { return m_applianceName; }
  inline bool ApplianceNameHasBeenSet() const { return m_applianceNameHasBeenSet; }
  template <typename ApplianceNameT = Aws::String>
  void SetApplianceName(ApplianceNameT&& value) {
    m_applianceNameHasBeenSet = true;
    m_applianceName = std::forward<ApplianceNameT>(value);
  }
  template <typename ApplianceNameT = Aws::String>
  ApplianceListMember& WithApplianceName(ApplianceNameT&& value) {
    SetApplianceName(std::forward<ApplianceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The environment in which the appliance runs.</p>
   */
  inline ApplianceEnvironmentType GetEnvironmentType() const { return m_environmentType; }
  inline bool EnvironmentTypeHasBeenSet() const { return m_environmentTypeHasBeenSet; }
  inline void SetEnvironmentType(ApplianceEnvironmentType value) {
    m_environmentTypeHasBeenSet = true;
    m_environmentType = value;
  }
  inline ApplianceListMember& WithEnvironmentType(ApplianceEnvironmentType value) {
    SetEnvironmentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The management status of the appliance.</p>
   */
  inline ApplianceManagementStatus GetApplianceManagementStatus() const { return m_applianceManagementStatus; }
  inline bool ApplianceManagementStatusHasBeenSet() const { return m_applianceManagementStatusHasBeenSet; }
  inline void SetApplianceManagementStatus(ApplianceManagementStatus value) {
    m_applianceManagementStatusHasBeenSet = true;
    m_applianceManagementStatus = value;
  }
  inline ApplianceListMember& WithApplianceManagementStatus(ApplianceManagementStatus value) {
    SetApplianceManagementStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operation mode of the appliance.</p>
   */
  inline ApplianceOperationMode GetApplianceOperationMode() const { return m_applianceOperationMode; }
  inline bool ApplianceOperationModeHasBeenSet() const { return m_applianceOperationModeHasBeenSet; }
  inline void SetApplianceOperationMode(ApplianceOperationMode value) {
    m_applianceOperationModeHasBeenSet = true;
    m_applianceOperationMode = value;
  }
  inline ApplianceListMember& WithApplianceOperationMode(ApplianceOperationMode value) {
    SetApplianceOperationMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The health status of the appliance.</p>
   */
  inline ApplianceHealthStatus GetHealthStatus() const { return m_healthStatus; }
  inline bool HealthStatusHasBeenSet() const { return m_healthStatusHasBeenSet; }
  inline void SetHealthStatus(ApplianceHealthStatus value) {
    m_healthStatusHasBeenSet = true;
    m_healthStatus = value;
  }
  inline ApplianceListMember& WithHealthStatus(ApplianceHealthStatus value) {
    SetHealthStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The notifications for the appliance.</p>
   */
  inline const Aws::Vector<Notification>& GetNotifications() const { return m_notifications; }
  inline bool NotificationsHasBeenSet() const { return m_notificationsHasBeenSet; }
  template <typename NotificationsT = Aws::Vector<Notification>>
  void SetNotifications(NotificationsT&& value) {
    m_notificationsHasBeenSet = true;
    m_notifications = std::forward<NotificationsT>(value);
  }
  template <typename NotificationsT = Aws::Vector<Notification>>
  ApplianceListMember& WithNotifications(NotificationsT&& value) {
    SetNotifications(std::forward<NotificationsT>(value));
    return *this;
  }
  template <typename NotificationsT = Notification>
  ApplianceListMember& AddNotifications(NotificationsT&& value) {
    m_notificationsHasBeenSet = true;
    m_notifications.emplace_back(std::forward<NotificationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the appliance was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ApplianceListMember& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the appliance was deleted.</p>
   */
  inline const Aws::Utils::DateTime& GetDeletedAt() const { return m_deletedAt; }
  inline bool DeletedAtHasBeenSet() const { return m_deletedAtHasBeenSet; }
  template <typename DeletedAtT = Aws::Utils::DateTime>
  void SetDeletedAt(DeletedAtT&& value) {
    m_deletedAtHasBeenSet = true;
    m_deletedAt = std::forward<DeletedAtT>(value);
  }
  template <typename DeletedAtT = Aws::Utils::DateTime>
  ApplianceListMember& WithDeletedAt(DeletedAtT&& value) {
    SetDeletedAt(std::forward<DeletedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the appliance was last patched.</p>
   */
  inline const Aws::Utils::DateTime& GetPatchedAt() const { return m_patchedAt; }
  inline bool PatchedAtHasBeenSet() const { return m_patchedAtHasBeenSet; }
  template <typename PatchedAtT = Aws::Utils::DateTime>
  void SetPatchedAt(PatchedAtT&& value) {
    m_patchedAtHasBeenSet = true;
    m_patchedAt = std::forward<PatchedAtT>(value);
  }
  template <typename PatchedAtT = Aws::Utils::DateTime>
  ApplianceListMember& WithPatchedAt(PatchedAtT&& value) {
    SetPatchedAt(std::forward<PatchedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_applianceArn;

  Aws::String m_applianceName;

  ApplianceEnvironmentType m_environmentType{ApplianceEnvironmentType::NOT_SET};

  ApplianceManagementStatus m_applianceManagementStatus{ApplianceManagementStatus::NOT_SET};

  ApplianceOperationMode m_applianceOperationMode{ApplianceOperationMode::NOT_SET};

  ApplianceHealthStatus m_healthStatus{ApplianceHealthStatus::NOT_SET};

  Aws::Vector<Notification> m_notifications;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_deletedAt{};

  Aws::Utils::DateTime m_patchedAt{};
  bool m_applianceArnHasBeenSet = false;
  bool m_applianceNameHasBeenSet = false;
  bool m_environmentTypeHasBeenSet = false;
  bool m_applianceManagementStatusHasBeenSet = false;
  bool m_applianceOperationModeHasBeenSet = false;
  bool m_healthStatusHasBeenSet = false;
  bool m_notificationsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_deletedAtHasBeenSet = false;
  bool m_patchedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
