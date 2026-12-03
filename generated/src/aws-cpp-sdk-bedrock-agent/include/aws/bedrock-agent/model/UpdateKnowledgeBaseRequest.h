/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agent/BedrockAgentRequest.h>
#include <aws/bedrock-agent/BedrockAgent_EXPORTS.h>
#include <aws/bedrock-agent/model/KnowledgeBaseConfiguration.h>
#include <aws/bedrock-agent/model/MetadataConfiguration.h>
#include <aws/bedrock-agent/model/StorageConfiguration.h>
#include <aws/bedrock-agent/model/TrustedIdentitySource.h>
#include <aws/bedrock-agent/model/UserContextModeForRetrieval.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace BedrockAgent {
namespace Model {

/**
 */
class UpdateKnowledgeBaseRequest : public BedrockAgentRequest {
 public:
  AWS_BEDROCKAGENT_API UpdateKnowledgeBaseRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateKnowledgeBase"; }

  AWS_BEDROCKAGENT_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The unique identifier of the knowledge base to update.</p>
   */
  inline const Aws::String& GetKnowledgeBaseId() const { return m_knowledgeBaseId; }
  inline bool KnowledgeBaseIdHasBeenSet() const { return m_knowledgeBaseIdHasBeenSet; }
  template <typename KnowledgeBaseIdT = Aws::String>
  void SetKnowledgeBaseId(KnowledgeBaseIdT&& value) {
    m_knowledgeBaseIdHasBeenSet = true;
    m_knowledgeBaseId = std::forward<KnowledgeBaseIdT>(value);
  }
  template <typename KnowledgeBaseIdT = Aws::String>
  UpdateKnowledgeBaseRequest& WithKnowledgeBaseId(KnowledgeBaseIdT&& value) {
    SetKnowledgeBaseId(std::forward<KnowledgeBaseIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies a new name for the knowledge base.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateKnowledgeBaseRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies a new description for the knowledge base.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateKnowledgeBaseRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies a different Amazon Resource Name (ARN) of the IAM role with
   * permissions to invoke API operations on the knowledge base.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  UpdateKnowledgeBaseRequest& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the configuration for the embeddings model used for the knowledge
   * base. You must use the same configuration as when the knowledge base was
   * created.</p>
   */
  inline const KnowledgeBaseConfiguration& GetKnowledgeBaseConfiguration() const { return m_knowledgeBaseConfiguration; }
  inline bool KnowledgeBaseConfigurationHasBeenSet() const { return m_knowledgeBaseConfigurationHasBeenSet; }
  template <typename KnowledgeBaseConfigurationT = KnowledgeBaseConfiguration>
  void SetKnowledgeBaseConfiguration(KnowledgeBaseConfigurationT&& value) {
    m_knowledgeBaseConfigurationHasBeenSet = true;
    m_knowledgeBaseConfiguration = std::forward<KnowledgeBaseConfigurationT>(value);
  }
  template <typename KnowledgeBaseConfigurationT = KnowledgeBaseConfiguration>
  UpdateKnowledgeBaseRequest& WithKnowledgeBaseConfiguration(KnowledgeBaseConfigurationT&& value) {
    SetKnowledgeBaseConfiguration(std::forward<KnowledgeBaseConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the configuration for the vector store used for the knowledge base.
   * You must use the same configuration as when the knowledge base was created.</p>
   */
  inline const StorageConfiguration& GetStorageConfiguration() const { return m_storageConfiguration; }
  inline bool StorageConfigurationHasBeenSet() const { return m_storageConfigurationHasBeenSet; }
  template <typename StorageConfigurationT = StorageConfiguration>
  void SetStorageConfiguration(StorageConfigurationT&& value) {
    m_storageConfigurationHasBeenSet = true;
    m_storageConfiguration = std::forward<StorageConfigurationT>(value);
  }
  template <typename StorageConfigurationT = StorageConfiguration>
  UpdateKnowledgeBaseRequest& WithStorageConfiguration(StorageConfigurationT&& value) {
    SetStorageConfiguration(std::forward<StorageConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies up to 30 custom metadata field configurations for a managed
   * knowledge base.</p> <p>The list that you specify replaces the existing
   * configurations. The update removes any configuration that you leave out, and its
   * field is no longer searchable. An empty list removes all configurations. If you
   * don't specify a list, the existing configurations don't change.</p>
   */
  inline const Aws::Vector<MetadataConfiguration>& GetMetadataConfigurations() const { return m_metadataConfigurations; }
  inline bool MetadataConfigurationsHasBeenSet() const { return m_metadataConfigurationsHasBeenSet; }
  template <typename MetadataConfigurationsT = Aws::Vector<MetadataConfiguration>>
  void SetMetadataConfigurations(MetadataConfigurationsT&& value) {
    m_metadataConfigurationsHasBeenSet = true;
    m_metadataConfigurations = std::forward<MetadataConfigurationsT>(value);
  }
  template <typename MetadataConfigurationsT = Aws::Vector<MetadataConfiguration>>
  UpdateKnowledgeBaseRequest& WithMetadataConfigurations(MetadataConfigurationsT&& value) {
    SetMetadataConfigurations(std::forward<MetadataConfigurationsT>(value));
    return *this;
  }
  template <typename MetadataConfigurationsT = MetadataConfiguration>
  UpdateKnowledgeBaseRequest& AddMetadataConfigurations(MetadataConfigurationsT&& value) {
    m_metadataConfigurationsHasBeenSet = true;
    m_metadataConfigurations.emplace_back(std::forward<MetadataConfigurationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the end-user identity that you want the knowledge base to use to
   * filter retrieval results by document access controls. If you don't specify a
   * value, the knowledge base keeps its current value.</p>
   */
  inline UserContextModeForRetrieval GetUserContextModeForRetrieval() const { return m_userContextModeForRetrieval; }
  inline bool UserContextModeForRetrievalHasBeenSet() const { return m_userContextModeForRetrievalHasBeenSet; }
  inline void SetUserContextModeForRetrieval(UserContextModeForRetrieval value) {
    m_userContextModeForRetrievalHasBeenSet = true;
    m_userContextModeForRetrieval = value;
  }
  inline UpdateKnowledgeBaseRequest& WithUserContextModeForRetrieval(UserContextModeForRetrieval value) {
    SetUserContextModeForRetrieval(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies up to 5 identity sources that you want the knowledge base to trust
   * for identity-enhanced sessions. An identity source is an AWS IAM Identity Center
   * identity store or an AWS Identity and Access Management (IAM) identity
   * provider.</p> <p>The list that you specify replaces the existing list. To remove
   * all identity sources, specify an empty list. If you don't specify a list, the
   * knowledge base keeps its current identity sources.</p>
   */
  inline const Aws::Vector<TrustedIdentitySource>& GetTrustedIdentitySources() const { return m_trustedIdentitySources; }
  inline bool TrustedIdentitySourcesHasBeenSet() const { return m_trustedIdentitySourcesHasBeenSet; }
  template <typename TrustedIdentitySourcesT = Aws::Vector<TrustedIdentitySource>>
  void SetTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    m_trustedIdentitySourcesHasBeenSet = true;
    m_trustedIdentitySources = std::forward<TrustedIdentitySourcesT>(value);
  }
  template <typename TrustedIdentitySourcesT = Aws::Vector<TrustedIdentitySource>>
  UpdateKnowledgeBaseRequest& WithTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    SetTrustedIdentitySources(std::forward<TrustedIdentitySourcesT>(value));
    return *this;
  }
  template <typename TrustedIdentitySourcesT = TrustedIdentitySource>
  UpdateKnowledgeBaseRequest& AddTrustedIdentitySources(TrustedIdentitySourcesT&& value) {
    m_trustedIdentitySourcesHasBeenSet = true;
    m_trustedIdentitySources.emplace_back(std::forward<TrustedIdentitySourcesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_knowledgeBaseId;

  Aws::String m_name;

  Aws::String m_description;

  Aws::String m_roleArn;

  KnowledgeBaseConfiguration m_knowledgeBaseConfiguration;

  StorageConfiguration m_storageConfiguration;

  Aws::Vector<MetadataConfiguration> m_metadataConfigurations;

  UserContextModeForRetrieval m_userContextModeForRetrieval{UserContextModeForRetrieval::NOT_SET};

  Aws::Vector<TrustedIdentitySource> m_trustedIdentitySources;
  bool m_knowledgeBaseIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_knowledgeBaseConfigurationHasBeenSet = false;
  bool m_storageConfigurationHasBeenSet = false;
  bool m_metadataConfigurationsHasBeenSet = false;
  bool m_userContextModeForRetrievalHasBeenSet = false;
  bool m_trustedIdentitySourcesHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgent
}  // namespace Aws
