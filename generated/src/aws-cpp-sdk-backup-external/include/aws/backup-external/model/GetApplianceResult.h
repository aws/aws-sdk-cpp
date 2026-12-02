/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ApplianceEnvironmentType.h>
#include <aws/backup-external/model/ApplianceHealthStatus.h>
#include <aws/backup-external/model/ApplianceManagementStatus.h>
#include <aws/backup-external/model/ApplianceNetworkConfigurationForGetAppliance.h>
#include <aws/backup-external/model/ApplianceOperationMode.h>
#include <aws/backup-external/model/Notification.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {
class GetApplianceResult {
 public:
  AWS_BACKUPEXTERNAL_API GetApplianceResult() = default;
  AWS_BACKUPEXTERNAL_API GetApplianceResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API GetApplianceResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance.</p>
   */
  inline const Aws::String& GetApplianceArn() const { return m_applianceArn; }
  template <typename ApplianceArnT = Aws::String>
  void SetApplianceArn(ApplianceArnT&& value) {
    m_applianceArnHasBeenSet = true;
    m_applianceArn = std::forward<ApplianceArnT>(value);
  }
  template <typename ApplianceArnT = Aws::String>
  GetApplianceResult& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the appliance.</p>
   */
  inline const Aws::String& GetApplianceName() const { return m_applianceName; }
  template <typename ApplianceNameT = Aws::String>
  void SetApplianceName(ApplianceNameT&& value) {
    m_applianceNameHasBeenSet = true;
    m_applianceName = std::forward<ApplianceNameT>(value);
  }
  template <typename ApplianceNameT = Aws::String>
  GetApplianceResult& WithApplianceName(ApplianceNameT&& value) {
    SetApplianceName(std::forward<ApplianceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The environment in which the appliance runs.</p>
   */
  inline ApplianceEnvironmentType GetEnvironmentType() const { return m_environmentType; }
  inline void SetEnvironmentType(ApplianceEnvironmentType value) {
    m_environmentTypeHasBeenSet = true;
    m_environmentType = value;
  }
  inline GetApplianceResult& WithEnvironmentType(ApplianceEnvironmentType value) {
    SetEnvironmentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the AWS Identity and Access Management
   * (IAM) role used by the appliance.</p>
   */
  inline const Aws::String& GetApplianceIamRoleArn() const { return m_applianceIamRoleArn; }
  template <typename ApplianceIamRoleArnT = Aws::String>
  void SetApplianceIamRoleArn(ApplianceIamRoleArnT&& value) {
    m_applianceIamRoleArnHasBeenSet = true;
    m_applianceIamRoleArn = std::forward<ApplianceIamRoleArnT>(value);
  }
  template <typename ApplianceIamRoleArnT = Aws::String>
  GetApplianceResult& WithApplianceIamRoleArn(ApplianceIamRoleArnT&& value) {
    SetApplianceIamRoleArn(std::forward<ApplianceIamRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of node failures that the appliance can tolerate.</p>
   */
  inline int GetNodeFaultTolerance() const { return m_nodeFaultTolerance; }
  inline void SetNodeFaultTolerance(int value) {
    m_nodeFaultToleranceHasBeenSet = true;
    m_nodeFaultTolerance = value;
  }
  inline GetApplianceResult& WithNodeFaultTolerance(int value) {
    SetNodeFaultTolerance(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The network configuration of the appliance.</p>
   */
  inline const ApplianceNetworkConfigurationForGetAppliance& GetNetworkConfiguration() const { return m_networkConfiguration; }
  template <typename NetworkConfigurationT = ApplianceNetworkConfigurationForGetAppliance>
  void SetNetworkConfiguration(NetworkConfigurationT&& value) {
    m_networkConfigurationHasBeenSet = true;
    m_networkConfiguration = std::forward<NetworkConfigurationT>(value);
  }
  template <typename NetworkConfigurationT = ApplianceNetworkConfigurationForGetAppliance>
  GetApplianceResult& WithNetworkConfiguration(NetworkConfigurationT&& value) {
    SetNetworkConfiguration(std::forward<NetworkConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The management status of the appliance.</p>
   */
  inline ApplianceManagementStatus GetApplianceManagementStatus() const { return m_applianceManagementStatus; }
  inline void SetApplianceManagementStatus(ApplianceManagementStatus value) {
    m_applianceManagementStatusHasBeenSet = true;
    m_applianceManagementStatus = value;
  }
  inline GetApplianceResult& WithApplianceManagementStatus(ApplianceManagementStatus value) {
    SetApplianceManagementStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operation mode of the appliance.</p>
   */
  inline ApplianceOperationMode GetApplianceOperationMode() const { return m_applianceOperationMode; }
  inline void SetApplianceOperationMode(ApplianceOperationMode value) {
    m_applianceOperationModeHasBeenSet = true;
    m_applianceOperationMode = value;
  }
  inline GetApplianceResult& WithApplianceOperationMode(ApplianceOperationMode value) {
    SetApplianceOperationMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The health status of the appliance.</p>
   */
  inline ApplianceHealthStatus GetHealthStatus() const { return m_healthStatus; }
  inline void SetHealthStatus(ApplianceHealthStatus value) {
    m_healthStatusHasBeenSet = true;
    m_healthStatus = value;
  }
  inline GetApplianceResult& WithHealthStatus(ApplianceHealthStatus value) {
    SetHealthStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The notifications for the appliance.</p>
   */
  inline const Aws::Vector<Notification>& GetNotifications() const { return m_notifications; }
  template <typename NotificationsT = Aws::Vector<Notification>>
  void SetNotifications(NotificationsT&& value) {
    m_notificationsHasBeenSet = true;
    m_notifications = std::forward<NotificationsT>(value);
  }
  template <typename NotificationsT = Aws::Vector<Notification>>
  GetApplianceResult& WithNotifications(NotificationsT&& value) {
    SetNotifications(std::forward<NotificationsT>(value));
    return *this;
  }
  template <typename NotificationsT = Notification>
  GetApplianceResult& AddNotifications(NotificationsT&& value) {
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
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetApplianceResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the appliance was deleted.</p>
   */
  inline const Aws::Utils::DateTime& GetDeletedAt() const { return m_deletedAt; }
  template <typename DeletedAtT = Aws::Utils::DateTime>
  void SetDeletedAt(DeletedAtT&& value) {
    m_deletedAtHasBeenSet = true;
    m_deletedAt = std::forward<DeletedAtT>(value);
  }
  template <typename DeletedAtT = Aws::Utils::DateTime>
  GetApplianceResult& WithDeletedAt(DeletedAtT&& value) {
    SetDeletedAt(std::forward<DeletedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the appliance was last patched.</p>
   */
  inline const Aws::Utils::DateTime& GetPatchedAt() const { return m_patchedAt; }
  template <typename PatchedAtT = Aws::Utils::DateTime>
  void SetPatchedAt(PatchedAtT&& value) {
    m_patchedAtHasBeenSet = true;
    m_patchedAt = std::forward<PatchedAtT>(value);
  }
  template <typename PatchedAtT = Aws::Utils::DateTime>
  GetApplianceResult& WithPatchedAt(PatchedAtT&& value) {
    SetPatchedAt(std::forward<PatchedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The software version of the appliance.</p>
   */
  inline const Aws::String& GetSoftwareVersion() const { return m_softwareVersion; }
  template <typename SoftwareVersionT = Aws::String>
  void SetSoftwareVersion(SoftwareVersionT&& value) {
    m_softwareVersionHasBeenSet = true;
    m_softwareVersion = std::forward<SoftwareVersionT>(value);
  }
  template <typename SoftwareVersionT = Aws::String>
  GetApplianceResult& WithSoftwareVersion(SoftwareVersionT&& value) {
    SetSoftwareVersion(std::forward<SoftwareVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags associated with the resource.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  GetApplianceResult& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  GetApplianceResult& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetApplianceResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_applianceArn;

  Aws::String m_applianceName;

  ApplianceEnvironmentType m_environmentType{ApplianceEnvironmentType::NOT_SET};

  Aws::String m_applianceIamRoleArn;

  int m_nodeFaultTolerance{0};

  ApplianceNetworkConfigurationForGetAppliance m_networkConfiguration;

  ApplianceManagementStatus m_applianceManagementStatus{ApplianceManagementStatus::NOT_SET};

  ApplianceOperationMode m_applianceOperationMode{ApplianceOperationMode::NOT_SET};

  ApplianceHealthStatus m_healthStatus{ApplianceHealthStatus::NOT_SET};

  Aws::Vector<Notification> m_notifications;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_deletedAt{};

  Aws::Utils::DateTime m_patchedAt{};

  Aws::String m_softwareVersion;

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_applianceArnHasBeenSet = false;
  bool m_applianceNameHasBeenSet = false;
  bool m_environmentTypeHasBeenSet = false;
  bool m_applianceIamRoleArnHasBeenSet = false;
  bool m_nodeFaultToleranceHasBeenSet = false;
  bool m_networkConfigurationHasBeenSet = false;
  bool m_applianceManagementStatusHasBeenSet = false;
  bool m_applianceOperationModeHasBeenSet = false;
  bool m_healthStatusHasBeenSet = false;
  bool m_notificationsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_deletedAtHasBeenSet = false;
  bool m_patchedAtHasBeenSet = false;
  bool m_softwareVersionHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
