/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalRequest.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/ResourceProviderConfiguration.h>
#include <aws/backup-external/model/ResourceTargetConfigurations.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace BackupExternal {
namespace Model {

/**
 */
class UpdateResourceProviderRequest : public BackupExternalRequest {
 public:
  AWS_BACKUPEXTERNAL_API UpdateResourceProviderRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateResourceProvider"; }

  AWS_BACKUPEXTERNAL_API Aws::String SerializePayload() const override;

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
  UpdateResourceProviderRequest& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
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
  UpdateResourceProviderRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration of the resource provider.</p>
   */
  inline const ResourceProviderConfiguration& GetProviderConfiguration() const { return m_providerConfiguration; }
  inline bool ProviderConfigurationHasBeenSet() const { return m_providerConfigurationHasBeenSet; }
  template <typename ProviderConfigurationT = ResourceProviderConfiguration>
  void SetProviderConfiguration(ProviderConfigurationT&& value) {
    m_providerConfigurationHasBeenSet = true;
    m_providerConfiguration = std::forward<ProviderConfigurationT>(value);
  }
  template <typename ProviderConfigurationT = ResourceProviderConfiguration>
  UpdateResourceProviderRequest& WithProviderConfiguration(ProviderConfigurationT&& value) {
    SetProviderConfiguration(std::forward<ProviderConfigurationT>(value));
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
  UpdateResourceProviderRequest& WithSecretConfigurationArn(SecretConfigurationArnT&& value) {
    SetSecretConfigurationArn(std::forward<SecretConfigurationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default backup configurations for the resource provider's resource
   * targets, by target type.</p>
   */
  inline const ResourceTargetConfigurations& GetTargetConfiguration() const { return m_targetConfiguration; }
  inline bool TargetConfigurationHasBeenSet() const { return m_targetConfigurationHasBeenSet; }
  template <typename TargetConfigurationT = ResourceTargetConfigurations>
  void SetTargetConfiguration(TargetConfigurationT&& value) {
    m_targetConfigurationHasBeenSet = true;
    m_targetConfiguration = std::forward<TargetConfigurationT>(value);
  }
  template <typename TargetConfigurationT = ResourceTargetConfigurations>
  UpdateResourceProviderRequest& WithTargetConfiguration(TargetConfigurationT&& value) {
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
  inline bool TargetTagsOnCreateHasBeenSet() const { return m_targetTagsOnCreateHasBeenSet; }
  template <typename TargetTagsOnCreateT = Aws::Map<Aws::String, Aws::String>>
  void SetTargetTagsOnCreate(TargetTagsOnCreateT&& value) {
    m_targetTagsOnCreateHasBeenSet = true;
    m_targetTagsOnCreate = std::forward<TargetTagsOnCreateT>(value);
  }
  template <typename TargetTagsOnCreateT = Aws::Map<Aws::String, Aws::String>>
  UpdateResourceProviderRequest& WithTargetTagsOnCreate(TargetTagsOnCreateT&& value) {
    SetTargetTagsOnCreate(std::forward<TargetTagsOnCreateT>(value));
    return *this;
  }
  template <typename TargetTagsOnCreateKeyT = Aws::String, typename TargetTagsOnCreateValueT = Aws::String>
  UpdateResourceProviderRequest& AddTargetTagsOnCreate(TargetTagsOnCreateKeyT&& key, TargetTagsOnCreateValueT&& value) {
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
  inline bool TargetTagKeysToSyncHasBeenSet() const { return m_targetTagKeysToSyncHasBeenSet; }
  template <typename TargetTagKeysToSyncT = Aws::Vector<Aws::String>>
  void SetTargetTagKeysToSync(TargetTagKeysToSyncT&& value) {
    m_targetTagKeysToSyncHasBeenSet = true;
    m_targetTagKeysToSync = std::forward<TargetTagKeysToSyncT>(value);
  }
  template <typename TargetTagKeysToSyncT = Aws::Vector<Aws::String>>
  UpdateResourceProviderRequest& WithTargetTagKeysToSync(TargetTagKeysToSyncT&& value) {
    SetTargetTagKeysToSync(std::forward<TargetTagKeysToSyncT>(value));
    return *this;
  }
  template <typename TargetTagKeysToSyncT = Aws::String>
  UpdateResourceProviderRequest& AddTargetTagKeysToSync(TargetTagKeysToSyncT&& value) {
    m_targetTagKeysToSyncHasBeenSet = true;
    m_targetTagKeysToSync.emplace_back(std::forward<TargetTagKeysToSyncT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days after which resource targets with a status of
   * <code>NOT_FOUND</code> are automatically deleted. Specify <code>-1</code> to
   * disable automatic deletion.</p>
   */
  inline int GetAutoDeleteNotFoundTargetsAfterDays() const { return m_autoDeleteNotFoundTargetsAfterDays; }
  inline bool AutoDeleteNotFoundTargetsAfterDaysHasBeenSet() const { return m_autoDeleteNotFoundTargetsAfterDaysHasBeenSet; }
  inline void SetAutoDeleteNotFoundTargetsAfterDays(int value) {
    m_autoDeleteNotFoundTargetsAfterDaysHasBeenSet = true;
    m_autoDeleteNotFoundTargetsAfterDays = value;
  }
  inline UpdateResourceProviderRequest& WithAutoDeleteNotFoundTargetsAfterDays(int value) {
    SetAutoDeleteNotFoundTargetsAfterDays(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_arn;

  Aws::String m_name;

  ResourceProviderConfiguration m_providerConfiguration;

  Aws::String m_secretConfigurationArn;

  ResourceTargetConfigurations m_targetConfiguration;

  Aws::Map<Aws::String, Aws::String> m_targetTagsOnCreate;

  Aws::Vector<Aws::String> m_targetTagKeysToSync;

  int m_autoDeleteNotFoundTargetsAfterDays{0};
  bool m_arnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_providerConfigurationHasBeenSet = false;
  bool m_secretConfigurationArnHasBeenSet = false;
  bool m_targetConfigurationHasBeenSet = false;
  bool m_targetTagsOnCreateHasBeenSet = false;
  bool m_targetTagKeysToSyncHasBeenSet = false;
  bool m_autoDeleteNotFoundTargetsAfterDaysHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
