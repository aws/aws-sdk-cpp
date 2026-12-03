/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/EnvironmentScope.h>
#include <aws/assurance/model/IdentityStoreConfig.h>
#include <aws/assurance/model/Tag.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 */
class CreateEnvironmentRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API CreateEnvironmentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateEnvironment"; }

  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The name of the environment.</p>
   */
  inline const Aws::String& GetEnvironmentName() const { return m_environmentName; }
  inline bool EnvironmentNameHasBeenSet() const { return m_environmentNameHasBeenSet; }
  template <typename EnvironmentNameT = Aws::String>
  void SetEnvironmentName(EnvironmentNameT&& value) {
    m_environmentNameHasBeenSet = true;
    m_environmentName = std::forward<EnvironmentNameT>(value);
  }
  template <typename EnvironmentNameT = Aws::String>
  CreateEnvironmentRequest& WithEnvironmentName(EnvironmentNameT&& value) {
    SetEnvironmentName(std::forward<EnvironmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the environment.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateEnvironmentRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The optional custom domain prefix for the environment portal URL. The prefix
   * must be unique within the AWS Region. If you don't specify a prefix, AWS
   * Assurance uses the environment ID. You can't change the prefix after you create
   * the environment.</p>
   */
  inline const Aws::String& GetDomainPrefix() const { return m_domainPrefix; }
  inline bool DomainPrefixHasBeenSet() const { return m_domainPrefixHasBeenSet; }
  template <typename DomainPrefixT = Aws::String>
  void SetDomainPrefix(DomainPrefixT&& value) {
    m_domainPrefixHasBeenSet = true;
    m_domainPrefix = std::forward<DomainPrefixT>(value);
  }
  template <typename DomainPrefixT = Aws::String>
  CreateEnvironmentRequest& WithDomainPrefix(DomainPrefixT&& value) {
    SetDomainPrefix(std::forward<DomainPrefixT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Identity and Access Management (IAM) role that AWS Assurance assumes
   * to issue temporary credentials to operators who use your application. You must
   * specify this role to support operator sessions. The role's trust policy must
   * allow the AWS Assurance service principal to call
   * <code>sts:AssumeRole</code>.</p>
   */
  inline const Aws::String& GetOperatorRole() const { return m_operatorRole; }
  inline bool OperatorRoleHasBeenSet() const { return m_operatorRoleHasBeenSet; }
  template <typename OperatorRoleT = Aws::String>
  void SetOperatorRole(OperatorRoleT&& value) {
    m_operatorRoleHasBeenSet = true;
    m_operatorRole = std::forward<OperatorRoleT>(value);
  }
  template <typename OperatorRoleT = Aws::String>
  CreateEnvironmentRequest& WithOperatorRole(OperatorRoleT&& value) {
    SetOperatorRole(std::forward<OperatorRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identity store configuration.</p>
   */
  inline const IdentityStoreConfig& GetIdentityStore() const { return m_identityStore; }
  inline bool IdentityStoreHasBeenSet() const { return m_identityStoreHasBeenSet; }
  template <typename IdentityStoreT = IdentityStoreConfig>
  void SetIdentityStore(IdentityStoreT&& value) {
    m_identityStoreHasBeenSet = true;
    m_identityStore = std::forward<IdentityStoreT>(value);
  }
  template <typename IdentityStoreT = IdentityStoreConfig>
  CreateEnvironmentRequest& WithIdentityStore(IdentityStoreT&& value) {
    SetIdentityStore(std::forward<IdentityStoreT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of an optional AWS KMS key that encrypts evidence. The AWS Assurance
   * service role must have <code>kms:Decrypt</code> and
   * <code>kms:GenerateDataKey</code> permissions on this key.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  inline bool KmsKeyArnHasBeenSet() const { return m_kmsKeyArnHasBeenSet; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  CreateEnvironmentRequest& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Regions to evaluate across. When empty or omitted, the environment
   * evaluates all generally available Regions in the partition. Applies to all
   * accounts in scope.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRegions() const { return m_regions; }
  inline bool RegionsHasBeenSet() const { return m_regionsHasBeenSet; }
  template <typename RegionsT = Aws::Vector<Aws::String>>
  void SetRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions = std::forward<RegionsT>(value);
  }
  template <typename RegionsT = Aws::Vector<Aws::String>>
  CreateEnvironmentRequest& WithRegions(RegionsT&& value) {
    SetRegions(std::forward<RegionsT>(value));
    return *this;
  }
  template <typename RegionsT = Aws::String>
  CreateEnvironmentRequest& AddRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions.emplace_back(std::forward<RegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The set of AWS accounts that the new environment evaluates. If you omit the
   * scope, AWS Assurance uses <code>SINGLE_ACCOUNT</code>. Valid values:</p> <ul>
   * <li> <p> <code>ORGANIZATION</code> – Evaluates the member accounts in your
   * organization in AWS Organizations. Call this operation from the management
   * account or a delegated administrator account, with trusted access for AWS
   * Assurance turned on.</p> </li> <li> <p> <code>SINGLE_ACCOUNT</code> – Evaluates
   * only the account where you create the environment.</p> </li> </ul>
   */
  inline EnvironmentScope GetEnvironmentScope() const { return m_environmentScope; }
  inline bool EnvironmentScopeHasBeenSet() const { return m_environmentScopeHasBeenSet; }
  inline void SetEnvironmentScope(EnvironmentScope value) {
    m_environmentScopeHasBeenSet = true;
    m_environmentScope = value;
  }
  inline CreateEnvironmentRequest& WithEnvironmentScope(EnvironmentScope value) {
    SetEnvironmentScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The organizational units to scope the organization environment's evaluation
   * to. Only valid when the environment scope is ORGANIZATION. When omitted, the
   * entire organization is in scope. Must contain at least one OU when provided.
   * Accounts in nested OUs under a listed OU are included.</p>
   */
  inline const Aws::Vector<Aws::String>& GetOrganizationalUnitIds() const { return m_organizationalUnitIds; }
  inline bool OrganizationalUnitIdsHasBeenSet() const { return m_organizationalUnitIdsHasBeenSet; }
  template <typename OrganizationalUnitIdsT = Aws::Vector<Aws::String>>
  void SetOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    m_organizationalUnitIdsHasBeenSet = true;
    m_organizationalUnitIds = std::forward<OrganizationalUnitIdsT>(value);
  }
  template <typename OrganizationalUnitIdsT = Aws::Vector<Aws::String>>
  CreateEnvironmentRequest& WithOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    SetOrganizationalUnitIds(std::forward<OrganizationalUnitIdsT>(value));
    return *this;
  }
  template <typename OrganizationalUnitIdsT = Aws::String>
  CreateEnvironmentRequest& AddOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    m_organizationalUnitIdsHasBeenSet = true;
    m_organizationalUnitIds.emplace_back(std::forward<OrganizationalUnitIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags attached to the resource, as key-value pairs.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateEnvironmentRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateEnvironmentRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentName;

  Aws::String m_description;

  Aws::String m_domainPrefix;

  Aws::String m_operatorRole;

  IdentityStoreConfig m_identityStore;

  Aws::String m_kmsKeyArn;

  Aws::Vector<Aws::String> m_regions;

  EnvironmentScope m_environmentScope{EnvironmentScope::NOT_SET};

  Aws::Vector<Aws::String> m_organizationalUnitIds;

  Aws::Vector<Tag> m_tags;
  bool m_environmentNameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_domainPrefixHasBeenSet = false;
  bool m_operatorRoleHasBeenSet = false;
  bool m_identityStoreHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_regionsHasBeenSet = false;
  bool m_environmentScopeHasBeenSet = false;
  bool m_organizationalUnitIdsHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
