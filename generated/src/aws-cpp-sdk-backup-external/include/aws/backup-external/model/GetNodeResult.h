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
class GetNodeResult {
 public:
  AWS_BACKUPEXTERNAL_API GetNodeResult() = default;
  AWS_BACKUPEXTERNAL_API GetNodeResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API GetNodeResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  GetNodeResult& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance node.</p>
   */
  inline const Aws::String& GetNodeArn() const { return m_nodeArn; }
  template <typename NodeArnT = Aws::String>
  void SetNodeArn(NodeArnT&& value) {
    m_nodeArnHasBeenSet = true;
    m_nodeArn = std::forward<NodeArnT>(value);
  }
  template <typename NodeArnT = Aws::String>
  GetNodeResult& WithNodeArn(NodeArnT&& value) {
    SetNodeArn(std::forward<NodeArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IP address of the appliance node.</p>
   */
  inline const Aws::String& GetIpAddress() const { return m_ipAddress; }
  template <typename IpAddressT = Aws::String>
  void SetIpAddress(IpAddressT&& value) {
    m_ipAddressHasBeenSet = true;
    m_ipAddress = std::forward<IpAddressT>(value);
  }
  template <typename IpAddressT = Aws::String>
  GetNodeResult& WithIpAddress(IpAddressT&& value) {
    SetIpAddress(std::forward<IpAddressT>(value));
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
  inline GetNodeResult& WithEnvironmentType(ApplianceEnvironmentType value) {
    SetEnvironmentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The management status of the appliance node.</p>
   */
  inline NodeManagementStatus GetNodeManagementStatus() const { return m_nodeManagementStatus; }
  inline void SetNodeManagementStatus(NodeManagementStatus value) {
    m_nodeManagementStatusHasBeenSet = true;
    m_nodeManagementStatus = value;
  }
  inline GetNodeResult& WithNodeManagementStatus(NodeManagementStatus value) {
    SetNodeManagementStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The health status of the appliance node.</p>
   */
  inline NodeHealthStatus GetHealthStatus() const { return m_healthStatus; }
  inline void SetHealthStatus(NodeHealthStatus value) {
    m_healthStatusHasBeenSet = true;
    m_healthStatus = value;
  }
  inline GetNodeResult& WithHealthStatus(NodeHealthStatus value) {
    SetHealthStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The notifications for the appliance node.</p>
   */
  inline const Aws::Vector<Notification>& GetNotifications() const { return m_notifications; }
  template <typename NotificationsT = Aws::Vector<Notification>>
  void SetNotifications(NotificationsT&& value) {
    m_notificationsHasBeenSet = true;
    m_notifications = std::forward<NotificationsT>(value);
  }
  template <typename NotificationsT = Aws::Vector<Notification>>
  GetNodeResult& WithNotifications(NotificationsT&& value) {
    SetNotifications(std::forward<NotificationsT>(value));
    return *this;
  }
  template <typename NotificationsT = Notification>
  GetNodeResult& AddNotifications(NotificationsT&& value) {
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
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetNodeResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the appliance node was deleted.</p>
   */
  inline const Aws::Utils::DateTime& GetDeletedAt() const { return m_deletedAt; }
  template <typename DeletedAtT = Aws::Utils::DateTime>
  void SetDeletedAt(DeletedAtT&& value) {
    m_deletedAtHasBeenSet = true;
    m_deletedAt = std::forward<DeletedAtT>(value);
  }
  template <typename DeletedAtT = Aws::Utils::DateTime>
  GetNodeResult& WithDeletedAt(DeletedAtT&& value) {
    SetDeletedAt(std::forward<DeletedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The software version of the appliance node.</p>
   */
  inline const Aws::String& GetSoftwareVersion() const { return m_softwareVersion; }
  template <typename SoftwareVersionT = Aws::String>
  void SetSoftwareVersion(SoftwareVersionT&& value) {
    m_softwareVersionHasBeenSet = true;
    m_softwareVersion = std::forward<SoftwareVersionT>(value);
  }
  template <typename SoftwareVersionT = Aws::String>
  GetNodeResult& WithSoftwareVersion(SoftwareVersionT&& value) {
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
  GetNodeResult& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  GetNodeResult& AddTags(TagsKeyT&& key, TagsValueT&& value) {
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
  GetNodeResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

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

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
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
  bool m_tagsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
