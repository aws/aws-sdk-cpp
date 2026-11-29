/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ResourceProviderAgentComplianceStatus.h>
#include <aws/backup-external/model/ResourceProviderAgentUpgradeStatus.h>
#include <aws/backup-external/model/ResourceProviderStatus.h>
#include <aws/backup-external/model/ResourceProviderType.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>Contains summary information about a resource provider.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceProviderListItem">AWS
 * API Reference</a></p>
 */
class ResourceProviderListItem {
 public:
  AWS_BACKUPEXTERNAL_API ResourceProviderListItem() = default;
  AWS_BACKUPEXTERNAL_API ResourceProviderListItem(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceProviderListItem& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The compliance status of the resource provider's agent version.</p>
   */
  inline ResourceProviderAgentComplianceStatus GetAgentComplianceStatus() const { return m_agentComplianceStatus; }
  inline bool AgentComplianceStatusHasBeenSet() const { return m_agentComplianceStatusHasBeenSet; }
  inline void SetAgentComplianceStatus(ResourceProviderAgentComplianceStatus value) {
    m_agentComplianceStatusHasBeenSet = true;
    m_agentComplianceStatus = value;
  }
  inline ResourceProviderListItem& WithAgentComplianceStatus(ResourceProviderAgentComplianceStatus value) {
    SetAgentComplianceStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the resource provider's agent upgrade.</p>
   */
  inline ResourceProviderAgentUpgradeStatus GetAgentUpgradeStatus() const { return m_agentUpgradeStatus; }
  inline bool AgentUpgradeStatusHasBeenSet() const { return m_agentUpgradeStatusHasBeenSet; }
  inline void SetAgentUpgradeStatus(ResourceProviderAgentUpgradeStatus value) {
    m_agentUpgradeStatusHasBeenSet = true;
    m_agentUpgradeStatus = value;
  }
  inline ResourceProviderListItem& WithAgentUpgradeStatus(ResourceProviderAgentUpgradeStatus value) {
    SetAgentUpgradeStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The message describing the status of the resource provider's agent
   * upgrade.</p>
   */
  inline const Aws::String& GetAgentUpgradeStatusMessage() const { return m_agentUpgradeStatusMessage; }
  inline bool AgentUpgradeStatusMessageHasBeenSet() const { return m_agentUpgradeStatusMessageHasBeenSet; }
  template <typename AgentUpgradeStatusMessageT = Aws::String>
  void SetAgentUpgradeStatusMessage(AgentUpgradeStatusMessageT&& value) {
    m_agentUpgradeStatusMessageHasBeenSet = true;
    m_agentUpgradeStatusMessage = std::forward<AgentUpgradeStatusMessageT>(value);
  }
  template <typename AgentUpgradeStatusMessageT = Aws::String>
  ResourceProviderListItem& WithAgentUpgradeStatusMessage(AgentUpgradeStatusMessageT&& value) {
    SetAgentUpgradeStatusMessage(std::forward<AgentUpgradeStatusMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current version of the resource provider's agent.</p>
   */
  inline const Aws::String& GetAgentVersionCurrent() const { return m_agentVersionCurrent; }
  inline bool AgentVersionCurrentHasBeenSet() const { return m_agentVersionCurrentHasBeenSet; }
  template <typename AgentVersionCurrentT = Aws::String>
  void SetAgentVersionCurrent(AgentVersionCurrentT&& value) {
    m_agentVersionCurrentHasBeenSet = true;
    m_agentVersionCurrent = std::forward<AgentVersionCurrentT>(value);
  }
  template <typename AgentVersionCurrentT = Aws::String>
  ResourceProviderListItem& WithAgentVersionCurrent(AgentVersionCurrentT&& value) {
    SetAgentVersionCurrent(std::forward<AgentVersionCurrentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The latest version of the agent available for the resource provider.</p>
   */
  inline const Aws::String& GetAgentVersionLatest() const { return m_agentVersionLatest; }
  inline bool AgentVersionLatestHasBeenSet() const { return m_agentVersionLatestHasBeenSet; }
  template <typename AgentVersionLatestT = Aws::String>
  void SetAgentVersionLatest(AgentVersionLatestT&& value) {
    m_agentVersionLatestHasBeenSet = true;
    m_agentVersionLatest = std::forward<AgentVersionLatestT>(value);
  }
  template <typename AgentVersionLatestT = Aws::String>
  ResourceProviderListItem& WithAgentVersionLatest(AgentVersionLatestT&& value) {
    SetAgentVersionLatest(std::forward<AgentVersionLatestT>(value));
    return *this;
  }
  ///@}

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
  ResourceProviderListItem& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the resource provider.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  ResourceProviderListItem& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the resource provider was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ResourceProviderListItem& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the resource provider's most recent synchronization
   * started.</p>
   */
  inline const Aws::Utils::DateTime& GetLastSyncStartedAt() const { return m_lastSyncStartedAt; }
  inline bool LastSyncStartedAtHasBeenSet() const { return m_lastSyncStartedAtHasBeenSet; }
  template <typename LastSyncStartedAtT = Aws::Utils::DateTime>
  void SetLastSyncStartedAt(LastSyncStartedAtT&& value) {
    m_lastSyncStartedAtHasBeenSet = true;
    m_lastSyncStartedAt = std::forward<LastSyncStartedAtT>(value);
  }
  template <typename LastSyncStartedAtT = Aws::Utils::DateTime>
  ResourceProviderListItem& WithLastSyncStartedAt(LastSyncStartedAtT&& value) {
    SetLastSyncStartedAt(std::forward<LastSyncStartedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the resource provider's most recent synchronization
   * completed.</p>
   */
  inline const Aws::Utils::DateTime& GetLastSyncCompletedAt() const { return m_lastSyncCompletedAt; }
  inline bool LastSyncCompletedAtHasBeenSet() const { return m_lastSyncCompletedAtHasBeenSet; }
  template <typename LastSyncCompletedAtT = Aws::Utils::DateTime>
  void SetLastSyncCompletedAt(LastSyncCompletedAtT&& value) {
    m_lastSyncCompletedAtHasBeenSet = true;
    m_lastSyncCompletedAt = std::forward<LastSyncCompletedAtT>(value);
  }
  template <typename LastSyncCompletedAtT = Aws::Utils::DateTime>
  ResourceProviderListItem& WithLastSyncCompletedAt(LastSyncCompletedAtT&& value) {
    SetLastSyncCompletedAt(std::forward<LastSyncCompletedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the resource provider.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  ResourceProviderListItem& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of resource provider.</p>
   */
  inline ResourceProviderType GetProviderType() const { return m_providerType; }
  inline bool ProviderTypeHasBeenSet() const { return m_providerTypeHasBeenSet; }
  inline void SetProviderType(ResourceProviderType value) {
    m_providerTypeHasBeenSet = true;
    m_providerType = value;
  }
  inline ResourceProviderListItem& WithProviderType(ResourceProviderType value) {
    SetProviderType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the AWS Secrets Manager secret used to
   * access the resource provider.</p>
   */
  inline const Aws::String& GetSecretConfigurationArn() const { return m_secretConfigurationArn; }
  inline bool SecretConfigurationArnHasBeenSet() const { return m_secretConfigurationArnHasBeenSet; }
  template <typename SecretConfigurationArnT = Aws::String>
  void SetSecretConfigurationArn(SecretConfigurationArnT&& value) {
    m_secretConfigurationArnHasBeenSet = true;
    m_secretConfigurationArn = std::forward<SecretConfigurationArnT>(value);
  }
  template <typename SecretConfigurationArnT = Aws::String>
  ResourceProviderListItem& WithSecretConfigurationArn(SecretConfigurationArnT&& value) {
    SetSecretConfigurationArn(std::forward<SecretConfigurationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the resource provider.</p>
   */
  inline ResourceProviderStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ResourceProviderStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ResourceProviderListItem& WithStatus(ResourceProviderStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The message describing the status of the resource provider.</p>
   */
  inline const Aws::String& GetStatusMessage() const { return m_statusMessage; }
  inline bool StatusMessageHasBeenSet() const { return m_statusMessageHasBeenSet; }
  template <typename StatusMessageT = Aws::String>
  void SetStatusMessage(StatusMessageT&& value) {
    m_statusMessageHasBeenSet = true;
    m_statusMessage = std::forward<StatusMessageT>(value);
  }
  template <typename StatusMessageT = Aws::String>
  ResourceProviderListItem& WithStatusMessage(StatusMessageT&& value) {
    SetStatusMessage(std::forward<StatusMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the resource provider was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  ResourceProviderListItem& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  ResourceProviderAgentComplianceStatus m_agentComplianceStatus{ResourceProviderAgentComplianceStatus::NOT_SET};

  ResourceProviderAgentUpgradeStatus m_agentUpgradeStatus{ResourceProviderAgentUpgradeStatus::NOT_SET};

  Aws::String m_agentUpgradeStatusMessage;

  Aws::String m_agentVersionCurrent;

  Aws::String m_agentVersionLatest;

  Aws::String m_applianceArn;

  Aws::String m_arn;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_lastSyncStartedAt{};

  Aws::Utils::DateTime m_lastSyncCompletedAt{};

  Aws::String m_name;

  ResourceProviderType m_providerType{ResourceProviderType::NOT_SET};

  Aws::String m_secretConfigurationArn;

  ResourceProviderStatus m_status{ResourceProviderStatus::NOT_SET};

  Aws::String m_statusMessage;

  Aws::Utils::DateTime m_updatedAt{};
  bool m_agentComplianceStatusHasBeenSet = false;
  bool m_agentUpgradeStatusHasBeenSet = false;
  bool m_agentUpgradeStatusMessageHasBeenSet = false;
  bool m_agentVersionCurrentHasBeenSet = false;
  bool m_agentVersionLatestHasBeenSet = false;
  bool m_applianceArnHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_lastSyncStartedAtHasBeenSet = false;
  bool m_lastSyncCompletedAtHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_providerTypeHasBeenSet = false;
  bool m_secretConfigurationArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusMessageHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
