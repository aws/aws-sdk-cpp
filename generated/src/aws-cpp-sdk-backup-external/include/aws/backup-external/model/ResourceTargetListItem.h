/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ResourceProviderType.h>
#include <aws/backup-external/model/ResourceTargetStatus.h>
#include <aws/backup-external/model/ResourceTargetType.h>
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
 * <p>Contains summary information about a resource target.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceTargetListItem">AWS
 * API Reference</a></p>
 */
class ResourceTargetListItem {
 public:
  AWS_BACKUPEXTERNAL_API ResourceTargetListItem() = default;
  AWS_BACKUPEXTERNAL_API ResourceTargetListItem(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceTargetListItem& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the resource target.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  ResourceTargetListItem& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the resource target was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ResourceTargetListItem& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the resource target in the external system.</p>
   */
  inline const Aws::String& GetExternalIdentifier() const { return m_externalIdentifier; }
  inline bool ExternalIdentifierHasBeenSet() const { return m_externalIdentifierHasBeenSet; }
  template <typename ExternalIdentifierT = Aws::String>
  void SetExternalIdentifier(ExternalIdentifierT&& value) {
    m_externalIdentifierHasBeenSet = true;
    m_externalIdentifier = std::forward<ExternalIdentifierT>(value);
  }
  template <typename ExternalIdentifierT = Aws::String>
  ResourceTargetListItem& WithExternalIdentifier(ExternalIdentifierT&& value) {
    SetExternalIdentifier(std::forward<ExternalIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the resource target in the external system.</p>
   */
  inline const Aws::String& GetExternalName() const { return m_externalName; }
  inline bool ExternalNameHasBeenSet() const { return m_externalNameHasBeenSet; }
  template <typename ExternalNameT = Aws::String>
  void SetExternalName(ExternalNameT&& value) {
    m_externalNameHasBeenSet = true;
    m_externalName = std::forward<ExternalNameT>(value);
  }
  template <typename ExternalNameT = Aws::String>
  ResourceTargetListItem& WithExternalName(ExternalNameT&& value) {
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
  inline bool LastSyncedAtHasBeenSet() const { return m_lastSyncedAtHasBeenSet; }
  template <typename LastSyncedAtT = Aws::Utils::DateTime>
  void SetLastSyncedAt(LastSyncedAtT&& value) {
    m_lastSyncedAtHasBeenSet = true;
    m_lastSyncedAt = std::forward<LastSyncedAtT>(value);
  }
  template <typename LastSyncedAtT = Aws::Utils::DateTime>
  ResourceTargetListItem& WithLastSyncedAt(LastSyncedAtT&& value) {
    SetLastSyncedAt(std::forward<LastSyncedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the resource target.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  ResourceTargetListItem& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the resource target's provider.</p>
   */
  inline const Aws::String& GetProviderArn() const { return m_providerArn; }
  inline bool ProviderArnHasBeenSet() const { return m_providerArnHasBeenSet; }
  template <typename ProviderArnT = Aws::String>
  void SetProviderArn(ProviderArnT&& value) {
    m_providerArnHasBeenSet = true;
    m_providerArn = std::forward<ProviderArnT>(value);
  }
  template <typename ProviderArnT = Aws::String>
  ResourceTargetListItem& WithProviderArn(ProviderArnT&& value) {
    SetProviderArn(std::forward<ProviderArnT>(value));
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
  inline ResourceTargetListItem& WithProviderType(ResourceProviderType value) {
    SetProviderType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the resource target.</p>
   */
  inline ResourceTargetStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ResourceTargetStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ResourceTargetListItem& WithStatus(ResourceTargetStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The message describing the status of the resource target.</p>
   */
  inline const Aws::String& GetStatusMessage() const { return m_statusMessage; }
  inline bool StatusMessageHasBeenSet() const { return m_statusMessageHasBeenSet; }
  template <typename StatusMessageT = Aws::String>
  void SetStatusMessage(StatusMessageT&& value) {
    m_statusMessageHasBeenSet = true;
    m_statusMessage = std::forward<StatusMessageT>(value);
  }
  template <typename StatusMessageT = Aws::String>
  ResourceTargetListItem& WithStatusMessage(StatusMessageT&& value) {
    SetStatusMessage(std::forward<StatusMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of resource target.</p>
   */
  inline ResourceTargetType GetTargetType() const { return m_targetType; }
  inline bool TargetTypeHasBeenSet() const { return m_targetTypeHasBeenSet; }
  inline void SetTargetType(ResourceTargetType value) {
    m_targetTypeHasBeenSet = true;
    m_targetType = value;
  }
  inline ResourceTargetListItem& WithTargetType(ResourceTargetType value) {
    SetTargetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the resource target was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  ResourceTargetListItem& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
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

  ResourceTargetType m_targetType{ResourceTargetType::NOT_SET};

  Aws::Utils::DateTime m_updatedAt{};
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
  bool m_targetTypeHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
