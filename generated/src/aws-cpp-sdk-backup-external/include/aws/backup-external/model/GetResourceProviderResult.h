/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ResourceProviderAgentComplianceStatus.h>
#include <aws/backup-external/model/ResourceProviderAgentUpgradeStatus.h>
#include <aws/backup-external/model/ResourceProviderConfiguration.h>
#include <aws/backup-external/model/ResourceProviderMetadata.h>
#include <aws/backup-external/model/ResourceProviderStatus.h>
#include <aws/backup-external/model/ResourceProviderType.h>
#include <aws/backup-external/model/ResourceTargetConfigurations.h>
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
class GetResourceProviderResult {
 public:
  AWS_BACKUPEXTERNAL_API GetResourceProviderResult() = default;
  AWS_BACKUPEXTERNAL_API GetResourceProviderResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API GetResourceProviderResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The compliance status of the resource provider's agent version.</p>
   */
  inline ResourceProviderAgentComplianceStatus GetAgentComplianceStatus() const { return m_agentComplianceStatus; }
  inline void SetAgentComplianceStatus(ResourceProviderAgentComplianceStatus value) {
    m_agentComplianceStatusHasBeenSet = true;
    m_agentComplianceStatus = value;
  }
  inline GetResourceProviderResult& WithAgentComplianceStatus(ResourceProviderAgentComplianceStatus value) {
    SetAgentComplianceStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the resource provider's agent upgrade.</p>
   */
  inline ResourceProviderAgentUpgradeStatus GetAgentUpgradeStatus() const { return m_agentUpgradeStatus; }
  inline void SetAgentUpgradeStatus(ResourceProviderAgentUpgradeStatus value) {
    m_agentUpgradeStatusHasBeenSet = true;
    m_agentUpgradeStatus = value;
  }
  inline GetResourceProviderResult& WithAgentUpgradeStatus(ResourceProviderAgentUpgradeStatus value) {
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
  template <typename AgentUpgradeStatusMessageT = Aws::String>
  void SetAgentUpgradeStatusMessage(AgentUpgradeStatusMessageT&& value) {
    m_agentUpgradeStatusMessageHasBeenSet = true;
    m_agentUpgradeStatusMessage = std::forward<AgentUpgradeStatusMessageT>(value);
  }
  template <typename AgentUpgradeStatusMessageT = Aws::String>
  GetResourceProviderResult& WithAgentUpgradeStatusMessage(AgentUpgradeStatusMessageT&& value) {
    SetAgentUpgradeStatusMessage(std::forward<AgentUpgradeStatusMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current version of the resource provider's agent.</p>
   */
  inline const Aws::String& GetAgentVersionCurrent() const { return m_agentVersionCurrent; }
  template <typename AgentVersionCurrentT = Aws::String>
  void SetAgentVersionCurrent(AgentVersionCurrentT&& value) {
    m_agentVersionCurrentHasBeenSet = true;
    m_agentVersionCurrent = std::forward<AgentVersionCurrentT>(value);
  }
  template <typename AgentVersionCurrentT = Aws::String>
  GetResourceProviderResult& WithAgentVersionCurrent(AgentVersionCurrentT&& value) {
    SetAgentVersionCurrent(std::forward<AgentVersionCurrentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The latest version of the agent available for the resource provider.</p>
   */
  inline const Aws::String& GetAgentVersionLatest() const { return m_agentVersionLatest; }
  template <typename AgentVersionLatestT = Aws::String>
  void SetAgentVersionLatest(AgentVersionLatestT&& value) {
    m_agentVersionLatestHasBeenSet = true;
    m_agentVersionLatest = std::forward<AgentVersionLatestT>(value);
  }
  template <typename AgentVersionLatestT = Aws::String>
  GetResourceProviderResult& WithAgentVersionLatest(AgentVersionLatestT&& value) {
    SetAgentVersionLatest(std::forward<AgentVersionLatestT>(value));
    return *this;
  }
  ///@}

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
  GetResourceProviderResult& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the resource provider.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  GetResourceProviderResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the resource provider was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetResourceProviderResult& WithCreatedAt(CreatedAtT&& value) {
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
  template <typename LastSyncStartedAtT = Aws::Utils::DateTime>
  void SetLastSyncStartedAt(LastSyncStartedAtT&& value) {
    m_lastSyncStartedAtHasBeenSet = true;
    m_lastSyncStartedAt = std::forward<LastSyncStartedAtT>(value);
  }
  template <typename LastSyncStartedAtT = Aws::Utils::DateTime>
  GetResourceProviderResult& WithLastSyncStartedAt(LastSyncStartedAtT&& value) {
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
  template <typename LastSyncCompletedAtT = Aws::Utils::DateTime>
  void SetLastSyncCompletedAt(LastSyncCompletedAtT&& value) {
    m_lastSyncCompletedAtHasBeenSet = true;
    m_lastSyncCompletedAt = std::forward<LastSyncCompletedAtT>(value);
  }
  template <typename LastSyncCompletedAtT = Aws::Utils::DateTime>
  GetResourceProviderResult& WithLastSyncCompletedAt(LastSyncCompletedAtT&& value) {
    SetLastSyncCompletedAt(std::forward<LastSyncCompletedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the resource provider.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  GetResourceProviderResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration of the resource provider.</p>
   */
  inline const ResourceProviderConfiguration& GetProviderConfiguration() const { return m_providerConfiguration; }
  template <typename ProviderConfigurationT = ResourceProviderConfiguration>
  void SetProviderConfiguration(ProviderConfigurationT&& value) {
    m_providerConfigurationHasBeenSet = true;
    m_providerConfiguration = std::forward<ProviderConfigurationT>(value);
  }
  template <typename ProviderConfigurationT = ResourceProviderConfiguration>
  GetResourceProviderResult& WithProviderConfiguration(ProviderConfigurationT&& value) {
    SetProviderConfiguration(std::forward<ProviderConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata describing the resource provider.</p>
   */
  inline const ResourceProviderMetadata& GetProviderMetadata() const { return m_providerMetadata; }
  template <typename ProviderMetadataT = ResourceProviderMetadata>
  void SetProviderMetadata(ProviderMetadataT&& value) {
    m_providerMetadataHasBeenSet = true;
    m_providerMetadata = std::forward<ProviderMetadataT>(value);
  }
  template <typename ProviderMetadataT = ResourceProviderMetadata>
  GetResourceProviderResult& WithProviderMetadata(ProviderMetadataT&& value) {
    SetProviderMetadata(std::forward<ProviderMetadataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of resource provider.</p>
   */
  inline ResourceProviderType GetProviderType() const { return m_providerType; }
  inline void SetProviderType(ResourceProviderType value) {
    m_providerTypeHasBeenSet = true;
    m_providerType = value;
  }
  inline GetResourceProviderResult& WithProviderType(ResourceProviderType value) {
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
  template <typename SecretConfigurationArnT = Aws::String>
  void SetSecretConfigurationArn(SecretConfigurationArnT&& value) {
    m_secretConfigurationArnHasBeenSet = true;
    m_secretConfigurationArn = std::forward<SecretConfigurationArnT>(value);
  }
  template <typename SecretConfigurationArnT = Aws::String>
  GetResourceProviderResult& WithSecretConfigurationArn(SecretConfigurationArnT&& value) {
    SetSecretConfigurationArn(std::forward<SecretConfigurationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the resource provider.</p>
   */
  inline ResourceProviderStatus GetStatus() const { return m_status; }
  inline void SetStatus(ResourceProviderStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetResourceProviderResult& WithStatus(ResourceProviderStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The message describing the status of the resource provider.</p>
   */
  inline const Aws::String& GetStatusMessage() const { return m_statusMessage; }
  template <typename StatusMessageT = Aws::String>
  void SetStatusMessage(StatusMessageT&& value) {
    m_statusMessageHasBeenSet = true;
    m_statusMessage = std::forward<StatusMessageT>(value);
  }
  template <typename StatusMessageT = Aws::String>
  GetResourceProviderResult& WithStatusMessage(StatusMessageT&& value) {
    SetStatusMessage(std::forward<StatusMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default backup configurations for the resource provider's resource
   * targets, by target type.</p>
   */
  inline const ResourceTargetConfigurations& GetTargetConfiguration() const { return m_targetConfiguration; }
  template <typename TargetConfigurationT = ResourceTargetConfigurations>
  void SetTargetConfiguration(TargetConfigurationT&& value) {
    m_targetConfigurationHasBeenSet = true;
    m_targetConfiguration = std::forward<TargetConfigurationT>(value);
  }
  template <typename TargetConfigurationT = ResourceTargetConfigurations>
  GetResourceProviderResult& WithTargetConfiguration(TargetConfigurationT&& value) {
    SetTargetConfiguration(std::forward<TargetConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to apply when the resource provider's resource targets are
   * created.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTargetTagsOnCreate() const { return m_targetTagsOnCreate; }
  template <typename TargetTagsOnCreateT = Aws::Map<Aws::String, Aws::String>>
  void SetTargetTagsOnCreate(TargetTagsOnCreateT&& value) {
    m_targetTagsOnCreateHasBeenSet = true;
    m_targetTagsOnCreate = std::forward<TargetTagsOnCreateT>(value);
  }
  template <typename TargetTagsOnCreateT = Aws::Map<Aws::String, Aws::String>>
  GetResourceProviderResult& WithTargetTagsOnCreate(TargetTagsOnCreateT&& value) {
    SetTargetTagsOnCreate(std::forward<TargetTagsOnCreateT>(value));
    return *this;
  }
  template <typename TargetTagsOnCreateKeyT = Aws::String, typename TargetTagsOnCreateValueT = Aws::String>
  GetResourceProviderResult& AddTargetTagsOnCreate(TargetTagsOnCreateKeyT&& key, TargetTagsOnCreateValueT&& value) {
    m_targetTagsOnCreateHasBeenSet = true;
    m_targetTagsOnCreate.emplace(std::forward<TargetTagsOnCreateKeyT>(key), std::forward<TargetTagsOnCreateValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tag keys whose values are synchronized from external resources to their
   * resource targets.</p>
   */
  inline const Aws::Vector<Aws::String>& GetTargetTagKeysToSync() const { return m_targetTagKeysToSync; }
  template <typename TargetTagKeysToSyncT = Aws::Vector<Aws::String>>
  void SetTargetTagKeysToSync(TargetTagKeysToSyncT&& value) {
    m_targetTagKeysToSyncHasBeenSet = true;
    m_targetTagKeysToSync = std::forward<TargetTagKeysToSyncT>(value);
  }
  template <typename TargetTagKeysToSyncT = Aws::Vector<Aws::String>>
  GetResourceProviderResult& WithTargetTagKeysToSync(TargetTagKeysToSyncT&& value) {
    SetTargetTagKeysToSync(std::forward<TargetTagKeysToSyncT>(value));
    return *this;
  }
  template <typename TargetTagKeysToSyncT = Aws::String>
  GetResourceProviderResult& AddTargetTagKeysToSync(TargetTagKeysToSyncT&& value) {
    m_targetTagKeysToSyncHasBeenSet = true;
    m_targetTagKeysToSync.emplace_back(std::forward<TargetTagKeysToSyncT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days after which resource targets with a status of
   * <code>NOT_FOUND</code> are automatically deleted.</p>
   */
  inline int GetAutoDeleteNotFoundTargetsAfterDays() const { return m_autoDeleteNotFoundTargetsAfterDays; }
  inline void SetAutoDeleteNotFoundTargetsAfterDays(int value) {
    m_autoDeleteNotFoundTargetsAfterDaysHasBeenSet = true;
    m_autoDeleteNotFoundTargetsAfterDays = value;
  }
  inline GetResourceProviderResult& WithAutoDeleteNotFoundTargetsAfterDays(int value) {
    SetAutoDeleteNotFoundTargetsAfterDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the resource provider was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetResourceProviderResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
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
  GetResourceProviderResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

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

  ResourceProviderConfiguration m_providerConfiguration;

  ResourceProviderMetadata m_providerMetadata;

  ResourceProviderType m_providerType{ResourceProviderType::NOT_SET};

  Aws::String m_secretConfigurationArn;

  ResourceProviderStatus m_status{ResourceProviderStatus::NOT_SET};

  Aws::String m_statusMessage;

  ResourceTargetConfigurations m_targetConfiguration;

  Aws::Map<Aws::String, Aws::String> m_targetTagsOnCreate;

  Aws::Vector<Aws::String> m_targetTagKeysToSync;

  int m_autoDeleteNotFoundTargetsAfterDays{0};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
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
  bool m_providerConfigurationHasBeenSet = false;
  bool m_providerMetadataHasBeenSet = false;
  bool m_providerTypeHasBeenSet = false;
  bool m_secretConfigurationArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusMessageHasBeenSet = false;
  bool m_targetConfigurationHasBeenSet = false;
  bool m_targetTagsOnCreateHasBeenSet = false;
  bool m_targetTagKeysToSyncHasBeenSet = false;
  bool m_autoDeleteNotFoundTargetsAfterDaysHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
