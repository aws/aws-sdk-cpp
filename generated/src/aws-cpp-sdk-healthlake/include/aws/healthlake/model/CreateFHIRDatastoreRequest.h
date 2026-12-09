/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/healthlake/HealthLakeRequest.h>
#include <aws/healthlake/HealthLake_EXPORTS.h>
#include <aws/healthlake/model/AnalyticsConfiguration.h>
#include <aws/healthlake/model/BackupConfiguration.h>
#include <aws/healthlake/model/FHIRVersion.h>
#include <aws/healthlake/model/IdentityProviderConfiguration.h>
#include <aws/healthlake/model/NlpConfiguration.h>
#include <aws/healthlake/model/PreloadDataConfig.h>
#include <aws/healthlake/model/ProfileConfiguration.h>
#include <aws/healthlake/model/SseConfiguration.h>
#include <aws/healthlake/model/Tag.h>

#include <utility>

namespace Aws {
namespace HealthLake {
namespace Model {

/**
 */
class CreateFHIRDatastoreRequest : public HealthLakeRequest {
 public:
  AWS_HEALTHLAKE_API CreateFHIRDatastoreRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateFHIRDatastore"; }

  AWS_HEALTHLAKE_API Aws::String SerializePayload() const override;

  AWS_HEALTHLAKE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The data store name (user-generated).</p>
   */
  inline const Aws::String& GetDatastoreName() const { return m_datastoreName; }
  inline bool DatastoreNameHasBeenSet() const { return m_datastoreNameHasBeenSet; }
  template <typename DatastoreNameT = Aws::String>
  void SetDatastoreName(DatastoreNameT&& value) {
    m_datastoreNameHasBeenSet = true;
    m_datastoreName = std::forward<DatastoreNameT>(value);
  }
  template <typename DatastoreNameT = Aws::String>
  CreateFHIRDatastoreRequest& WithDatastoreName(DatastoreNameT&& value) {
    SetDatastoreName(std::forward<DatastoreNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The FHIR release version supported by the data store. Current support is for
   * version <code>R4</code>.</p>
   */
  inline FHIRVersion GetDatastoreTypeVersion() const { return m_datastoreTypeVersion; }
  inline bool DatastoreTypeVersionHasBeenSet() const { return m_datastoreTypeVersionHasBeenSet; }
  inline void SetDatastoreTypeVersion(FHIRVersion value) {
    m_datastoreTypeVersionHasBeenSet = true;
    m_datastoreTypeVersion = value;
  }
  inline CreateFHIRDatastoreRequest& WithDatastoreTypeVersion(FHIRVersion value) {
    SetDatastoreTypeVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The server-side encryption key configuration for a customer-provided
   * encryption key specified for creating a data store. </p>
   */
  inline const SseConfiguration& GetSseConfiguration() const { return m_sseConfiguration; }
  inline bool SseConfigurationHasBeenSet() const { return m_sseConfigurationHasBeenSet; }
  template <typename SseConfigurationT = SseConfiguration>
  void SetSseConfiguration(SseConfigurationT&& value) {
    m_sseConfigurationHasBeenSet = true;
    m_sseConfiguration = std::forward<SseConfigurationT>(value);
  }
  template <typename SseConfigurationT = SseConfiguration>
  CreateFHIRDatastoreRequest& WithSseConfiguration(SseConfigurationT&& value) {
    SetSseConfiguration(std::forward<SseConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional parameter to preload (import) open source Synthea FHIR data upon
   * creation of the data store.</p>
   */
  inline const PreloadDataConfig& GetPreloadDataConfig() const { return m_preloadDataConfig; }
  inline bool PreloadDataConfigHasBeenSet() const { return m_preloadDataConfigHasBeenSet; }
  template <typename PreloadDataConfigT = PreloadDataConfig>
  void SetPreloadDataConfig(PreloadDataConfigT&& value) {
    m_preloadDataConfigHasBeenSet = true;
    m_preloadDataConfig = std::forward<PreloadDataConfigT>(value);
  }
  template <typename PreloadDataConfigT = PreloadDataConfig>
  CreateFHIRDatastoreRequest& WithPreloadDataConfig(PreloadDataConfigT&& value) {
    SetPreloadDataConfig(std::forward<PreloadDataConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional user-provided token to ensure API idempotency.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateFHIRDatastoreRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource tags applied to a data store when it is created.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateFHIRDatastoreRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateFHIRDatastoreRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identity provider configuration to use for the data store.</p>
   */
  inline const IdentityProviderConfiguration& GetIdentityProviderConfiguration() const { return m_identityProviderConfiguration; }
  inline bool IdentityProviderConfigurationHasBeenSet() const { return m_identityProviderConfigurationHasBeenSet; }
  template <typename IdentityProviderConfigurationT = IdentityProviderConfiguration>
  void SetIdentityProviderConfiguration(IdentityProviderConfigurationT&& value) {
    m_identityProviderConfigurationHasBeenSet = true;
    m_identityProviderConfiguration = std::forward<IdentityProviderConfigurationT>(value);
  }
  template <typename IdentityProviderConfigurationT = IdentityProviderConfiguration>
  CreateFHIRDatastoreRequest& WithIdentityProviderConfiguration(IdentityProviderConfigurationT&& value) {
    SetIdentityProviderConfiguration(std::forward<IdentityProviderConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The analytics configuration for the data store.</p>
   */
  inline const AnalyticsConfiguration& GetAnalyticsConfiguration() const { return m_analyticsConfiguration; }
  inline bool AnalyticsConfigurationHasBeenSet() const { return m_analyticsConfigurationHasBeenSet; }
  template <typename AnalyticsConfigurationT = AnalyticsConfiguration>
  void SetAnalyticsConfiguration(AnalyticsConfigurationT&& value) {
    m_analyticsConfigurationHasBeenSet = true;
    m_analyticsConfiguration = std::forward<AnalyticsConfigurationT>(value);
  }
  template <typename AnalyticsConfigurationT = AnalyticsConfiguration>
  CreateFHIRDatastoreRequest& WithAnalyticsConfiguration(AnalyticsConfigurationT&& value) {
    SetAnalyticsConfiguration(std::forward<AnalyticsConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The natural language processing (NLP) configuration for the data store.</p>
   */
  inline const NlpConfiguration& GetNlpConfiguration() const { return m_nlpConfiguration; }
  inline bool NlpConfigurationHasBeenSet() const { return m_nlpConfigurationHasBeenSet; }
  template <typename NlpConfigurationT = NlpConfiguration>
  void SetNlpConfiguration(NlpConfigurationT&& value) {
    m_nlpConfigurationHasBeenSet = true;
    m_nlpConfiguration = std::forward<NlpConfigurationT>(value);
  }
  template <typename NlpConfigurationT = NlpConfiguration>
  CreateFHIRDatastoreRequest& WithNlpConfiguration(NlpConfigurationT&& value) {
    SetNlpConfiguration(std::forward<NlpConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The profile configuration for the data store.</p>
   */
  inline const ProfileConfiguration& GetProfileConfiguration() const { return m_profileConfiguration; }
  inline bool ProfileConfigurationHasBeenSet() const { return m_profileConfigurationHasBeenSet; }
  template <typename ProfileConfigurationT = ProfileConfiguration>
  void SetProfileConfiguration(ProfileConfigurationT&& value) {
    m_profileConfigurationHasBeenSet = true;
    m_profileConfiguration = std::forward<ProfileConfigurationT>(value);
  }
  template <typename ProfileConfigurationT = ProfileConfiguration>
  CreateFHIRDatastoreRequest& WithProfileConfiguration(ProfileConfigurationT&& value) {
    SetProfileConfiguration(std::forward<ProfileConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backup configuration for the data store. Backup is in preview and is
   * available only to allowlisted accounts.</p>
   */
  inline const BackupConfiguration& GetBackupConfiguration() const { return m_backupConfiguration; }
  inline bool BackupConfigurationHasBeenSet() const { return m_backupConfigurationHasBeenSet; }
  template <typename BackupConfigurationT = BackupConfiguration>
  void SetBackupConfiguration(BackupConfigurationT&& value) {
    m_backupConfigurationHasBeenSet = true;
    m_backupConfiguration = std::forward<BackupConfigurationT>(value);
  }
  template <typename BackupConfigurationT = BackupConfiguration>
  CreateFHIRDatastoreRequest& WithBackupConfiguration(BackupConfigurationT&& value) {
    SetBackupConfiguration(std::forward<BackupConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_datastoreName;

  FHIRVersion m_datastoreTypeVersion{FHIRVersion::NOT_SET};

  SseConfiguration m_sseConfiguration;

  PreloadDataConfig m_preloadDataConfig;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::Vector<Tag> m_tags;

  IdentityProviderConfiguration m_identityProviderConfiguration;

  AnalyticsConfiguration m_analyticsConfiguration;

  NlpConfiguration m_nlpConfiguration;

  ProfileConfiguration m_profileConfiguration;

  BackupConfiguration m_backupConfiguration;
  bool m_datastoreNameHasBeenSet = false;
  bool m_datastoreTypeVersionHasBeenSet = false;
  bool m_sseConfigurationHasBeenSet = false;
  bool m_preloadDataConfigHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_tagsHasBeenSet = false;
  bool m_identityProviderConfigurationHasBeenSet = false;
  bool m_analyticsConfigurationHasBeenSet = false;
  bool m_nlpConfigurationHasBeenSet = false;
  bool m_profileConfigurationHasBeenSet = false;
  bool m_backupConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace HealthLake
}  // namespace Aws
