/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ApplianceEnvironmentType.h>
#include <aws/backup-external/model/NodeHealthStatus.h>
#include <aws/backup-external/model/NodeManagementStatus.h>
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
 * <p>Contains summary information about an appliance node.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ApplianceNodeListMember">AWS
 * API Reference</a></p>
 */
class ApplianceNodeListMember {
 public:
  AWS_BACKUPEXTERNAL_API ApplianceNodeListMember() = default;
  AWS_BACKUPEXTERNAL_API ApplianceNodeListMember(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ApplianceNodeListMember& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  ApplianceNodeListMember& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance node.</p>
   */
  inline const Aws::String& GetNodeArn() const { return m_nodeArn; }
  inline bool NodeArnHasBeenSet() const { return m_nodeArnHasBeenSet; }
  template <typename NodeArnT = Aws::String>
  void SetNodeArn(NodeArnT&& value) {
    m_nodeArnHasBeenSet = true;
    m_nodeArn = std::forward<NodeArnT>(value);
  }
  template <typename NodeArnT = Aws::String>
  ApplianceNodeListMember& WithNodeArn(NodeArnT&& value) {
    SetNodeArn(std::forward<NodeArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IP address of the appliance node.</p>
   */
  inline const Aws::String& GetIpAddress() const { return m_ipAddress; }
  inline bool IpAddressHasBeenSet() const { return m_ipAddressHasBeenSet; }
  template <typename IpAddressT = Aws::String>
  void SetIpAddress(IpAddressT&& value) {
    m_ipAddressHasBeenSet = true;
    m_ipAddress = std::forward<IpAddressT>(value);
  }
  template <typename IpAddressT = Aws::String>
  ApplianceNodeListMember& WithIpAddress(IpAddressT&& value) {
    SetIpAddress(std::forward<IpAddressT>(value));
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
  inline ApplianceNodeListMember& WithEnvironmentType(ApplianceEnvironmentType value) {
    SetEnvironmentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The management status of the appliance node.</p>
   */
  inline NodeManagementStatus GetNodeManagementStatus() const { return m_nodeManagementStatus; }
  inline bool NodeManagementStatusHasBeenSet() const { return m_nodeManagementStatusHasBeenSet; }
  inline void SetNodeManagementStatus(NodeManagementStatus value) {
    m_nodeManagementStatusHasBeenSet = true;
    m_nodeManagementStatus = value;
  }
  inline ApplianceNodeListMember& WithNodeManagementStatus(NodeManagementStatus value) {
    SetNodeManagementStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The health status of the appliance node.</p>
   */
  inline NodeHealthStatus GetHealthStatus() const { return m_healthStatus; }
  inline bool HealthStatusHasBeenSet() const { return m_healthStatusHasBeenSet; }
  inline void SetHealthStatus(NodeHealthStatus value) {
    m_healthStatusHasBeenSet = true;
    m_healthStatus = value;
  }
  inline ApplianceNodeListMember& WithHealthStatus(NodeHealthStatus value) {
    SetHealthStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The notifications for the appliance node.</p>
   */
  inline const Aws::Vector<Notification>& GetNotifications() const { return m_notifications; }
  inline bool NotificationsHasBeenSet() const { return m_notificationsHasBeenSet; }
  template <typename NotificationsT = Aws::Vector<Notification>>
  void SetNotifications(NotificationsT&& value) {
    m_notificationsHasBeenSet = true;
    m_notifications = std::forward<NotificationsT>(value);
  }
  template <typename NotificationsT = Aws::Vector<Notification>>
  ApplianceNodeListMember& WithNotifications(NotificationsT&& value) {
    SetNotifications(std::forward<NotificationsT>(value));
    return *this;
  }
  template <typename NotificationsT = Notification>
  ApplianceNodeListMember& AddNotifications(NotificationsT&& value) {
    m_notificationsHasBeenSet = true;
    m_notifications.emplace_back(std::forward<NotificationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the appliance node was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ApplianceNodeListMember& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the appliance node was deleted.</p>
   */
  inline const Aws::Utils::DateTime& GetDeletedAt() const { return m_deletedAt; }
  inline bool DeletedAtHasBeenSet() const { return m_deletedAtHasBeenSet; }
  template <typename DeletedAtT = Aws::Utils::DateTime>
  void SetDeletedAt(DeletedAtT&& value) {
    m_deletedAtHasBeenSet = true;
    m_deletedAt = std::forward<DeletedAtT>(value);
  }
  template <typename DeletedAtT = Aws::Utils::DateTime>
  ApplianceNodeListMember& WithDeletedAt(DeletedAtT&& value) {
    SetDeletedAt(std::forward<DeletedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The software version of the appliance node.</p>
   */
  inline const Aws::String& GetSoftwareVersion() const { return m_softwareVersion; }
  inline bool SoftwareVersionHasBeenSet() const { return m_softwareVersionHasBeenSet; }
  template <typename SoftwareVersionT = Aws::String>
  void SetSoftwareVersion(SoftwareVersionT&& value) {
    m_softwareVersionHasBeenSet = true;
    m_softwareVersion = std::forward<SoftwareVersionT>(value);
  }
  template <typename SoftwareVersionT = Aws::String>
  ApplianceNodeListMember& WithSoftwareVersion(SoftwareVersionT&& value) {
    SetSoftwareVersion(std::forward<SoftwareVersionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_applianceArn;

  Aws::String m_nodeArn;

  Aws::String m_ipAddress;

  ApplianceEnvironmentType m_environmentType{ApplianceEnvironmentType::NOT_SET};

  NodeManagementStatus m_nodeManagementStatus{NodeManagementStatus::NOT_SET};

  NodeHealthStatus m_healthStatus{NodeHealthStatus::NOT_SET};

  Aws::Vector<Notification> m_notifications;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_deletedAt{};

  Aws::String m_softwareVersion;
  bool m_applianceArnHasBeenSet = false;
  bool m_nodeArnHasBeenSet = false;
  bool m_ipAddressHasBeenSet = false;
  bool m_environmentTypeHasBeenSet = false;
  bool m_nodeManagementStatusHasBeenSet = false;
  bool m_healthStatusHasBeenSet = false;
  bool m_notificationsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_deletedAtHasBeenSet = false;
  bool m_softwareVersionHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
