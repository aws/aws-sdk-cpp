/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ResourceProviderType.h>
#include <aws/backup-external/model/ResourceTargetConfiguration.h>
#include <aws/backup-external/model/ResourceTargetConfigurationSource.h>
#include <aws/backup-external/model/ResourceTargetMetadata.h>
#include <aws/backup-external/model/ResourceTargetStatus.h>
#include <aws/backup-external/model/ResourceTargetType.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
class GetResourceTargetResult {
 public:
  AWS_BACKUPEXTERNAL_API GetResourceTargetResult() = default;
  AWS_BACKUPEXTERNAL_API GetResourceTargetResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API GetResourceTargetResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the resource target.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  GetResourceTargetResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the resource target was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetResourceTargetResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the resource target in the external system.</p>
   */
  inline const Aws::String& GetExternalIdentifier() const { return m_externalIdentifier; }
  template <typename ExternalIdentifierT = Aws::String>
  void SetExternalIdentifier(ExternalIdentifierT&& value) {
    m_externalIdentifierHasBeenSet = true;
    m_externalIdentifier = std::forward<ExternalIdentifierT>(value);
  }
  template <typename ExternalIdentifierT = Aws::String>
  GetResourceTargetResult& WithExternalIdentifier(ExternalIdentifierT&& value) {
    SetExternalIdentifier(std::forward<ExternalIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the resource target in the external system.</p>
   */
  inline const Aws::String& GetExternalName() const { return m_externalName; }
  template <typename ExternalNameT = Aws::String>
  void SetExternalName(ExternalNameT&& value) {
    m_externalNameHasBeenSet = true;
    m_externalName = std::forward<ExternalNameT>(value);
  }
  template <typename ExternalNameT = Aws::String>
  GetResourceTargetResult& WithExternalName(ExternalNameT&& value) {
    SetExternalName(std::forward<ExternalNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the resource target was last synchronized with its
   * resource provider.</p>
   */
  inline const Aws::Utils::DateTime& GetLastSyncedAt() const { return m_lastSyncedAt; }
  template <typename LastSyncedAtT = Aws::Utils::DateTime>
  void SetLastSyncedAt(LastSyncedAtT&& value) {
    m_lastSyncedAtHasBeenSet = true;
    m_lastSyncedAt = std::forward<LastSyncedAtT>(value);
  }
  template <typename LastSyncedAtT = Aws::Utils::DateTime>
  GetResourceTargetResult& WithLastSyncedAt(LastSyncedAtT&& value) {
    SetLastSyncedAt(std::forward<LastSyncedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the resource target.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  GetResourceTargetResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the resource target's provider.</p>
   */
  inline const Aws::String& GetProviderArn() const { return m_providerArn; }
  template <typename ProviderArnT = Aws::String>
  void SetProviderArn(ProviderArnT&& value) {
    m_providerArnHasBeenSet = true;
    m_providerArn = std::forward<ProviderArnT>(value);
  }
  template <typename ProviderArnT = Aws::String>
  GetResourceTargetResult& WithProviderArn(ProviderArnT&& value) {
    SetProviderArn(std::forward<ProviderArnT>(value));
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
  inline GetResourceTargetResult& WithProviderType(ResourceProviderType value) {
    SetProviderType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the resource target.</p>
   */
  inline ResourceTargetStatus GetStatus() const { return m_status; }
  inline void SetStatus(ResourceTargetStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetResourceTargetResult& WithStatus(ResourceTargetStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The message describing the status of the resource target.</p>
   */
  inline const Aws::String& GetStatusMessage() const { return m_statusMessage; }
  template <typename StatusMessageT = Aws::String>
  void SetStatusMessage(StatusMessageT&& value) {
    m_statusMessageHasBeenSet = true;
    m_statusMessage = std::forward<StatusMessageT>(value);
  }
  template <typename StatusMessageT = Aws::String>
  GetResourceTargetResult& WithStatusMessage(StatusMessageT&& value) {
    SetStatusMessage(std::forward<StatusMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backup configuration for the resource target.</p>
   */
  inline const ResourceTargetConfiguration& GetTargetConfiguration() const { return m_targetConfiguration; }
  template <typename TargetConfigurationT = ResourceTargetConfiguration>
  void SetTargetConfiguration(TargetConfigurationT&& value) {
    m_targetConfigurationHasBeenSet = true;
    m_targetConfiguration = std::forward<TargetConfigurationT>(value);
  }
  template <typename TargetConfigurationT = ResourceTargetConfiguration>
  GetResourceTargetResult& WithTargetConfiguration(TargetConfigurationT&& value) {
    SetTargetConfiguration(std::forward<TargetConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source of the resource target's backup configuration.</p>
   */
  inline ResourceTargetConfigurationSource GetTargetConfigurationSource() const { return m_targetConfigurationSource; }
  inline void SetTargetConfigurationSource(ResourceTargetConfigurationSource value) {
    m_targetConfigurationSourceHasBeenSet = true;
    m_targetConfigurationSource = value;
  }
  inline GetResourceTargetResult& WithTargetConfigurationSource(ResourceTargetConfigurationSource value) {
    SetTargetConfigurationSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata describing the resource target.</p>
   */
  inline const ResourceTargetMetadata& GetTargetMetadata() const { return m_targetMetadata; }
  template <typename TargetMetadataT = ResourceTargetMetadata>
  void SetTargetMetadata(TargetMetadataT&& value) {
    m_targetMetadataHasBeenSet = true;
    m_targetMetadata = std::forward<TargetMetadataT>(value);
  }
  template <typename TargetMetadataT = ResourceTargetMetadata>
  GetResourceTargetResult& WithTargetMetadata(TargetMetadataT&& value) {
    SetTargetMetadata(std::forward<TargetMetadataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of resource target.</p>
   */
  inline ResourceTargetType GetTargetType() const { return m_targetType; }
  inline void SetTargetType(ResourceTargetType value) {
    m_targetTypeHasBeenSet = true;
    m_targetType = value;
  }
  inline GetResourceTargetResult& WithTargetType(ResourceTargetType value) {
    SetTargetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the resource target was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetResourceTargetResult& WithUpdatedAt(UpdatedAtT&& value) {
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
  GetResourceTargetResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_arn;

  Aws::Utils::DateTime m_createdAt{};

  Aws::String m_externalIdentifier;

  Aws::String m_externalName;

  Aws::Utils::DateTime m_lastSyncedAt{};

  Aws::String m_name;

  Aws::String m_providerArn;

  ResourceProviderType m_providerType{ResourceProviderType::NOT_SET};

  ResourceTargetStatus m_status{ResourceTargetStatus::NOT_SET};

  Aws::String m_statusMessage;

  ResourceTargetConfiguration m_targetConfiguration;

  ResourceTargetConfigurationSource m_targetConfigurationSource{ResourceTargetConfigurationSource::NOT_SET};

  ResourceTargetMetadata m_targetMetadata;

  ResourceTargetType m_targetType{ResourceTargetType::NOT_SET};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_arnHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_externalIdentifierHasBeenSet = false;
  bool m_externalNameHasBeenSet = false;
  bool m_lastSyncedAtHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_providerArnHasBeenSet = false;
  bool m_providerTypeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusMessageHasBeenSet = false;
  bool m_targetConfigurationHasBeenSet = false;
  bool m_targetConfigurationSourceHasBeenSet = false;
  bool m_targetMetadataHasBeenSet = false;
  bool m_targetTypeHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
