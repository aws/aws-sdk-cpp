/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/EnvironmentScope.h>
#include <aws/assurance/model/EnvironmentStatus.h>
#include <aws/assurance/model/IdentityStoreInfo.h>
#include <aws/assurance/model/Tag.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>Contains details about a governance environment, including its configuration,
 * connected identity store, service role, evaluation scope, and lifecycle
 * status.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/Environment">AWS
 * API Reference</a></p>
 */
class Environment {
 public:
  AWS_ASSURANCE_API Environment() = default;
  AWS_ASSURANCE_API Environment(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API Environment& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The unique identifier of the environment.</p>
   */
  inline const Aws::String& GetEnvironmentId() const { return m_environmentId; }
  inline bool EnvironmentIdHasBeenSet() const { return m_environmentIdHasBeenSet; }
  template <typename EnvironmentIdT = Aws::String>
  void SetEnvironmentId(EnvironmentIdT&& value) {
    m_environmentIdHasBeenSet = true;
    m_environmentId = std::forward<EnvironmentIdT>(value);
  }
  template <typename EnvironmentIdT = Aws::String>
  Environment& WithEnvironmentId(EnvironmentIdT&& value) {
    SetEnvironmentId(std::forward<EnvironmentIdT>(value));
    return *this;
  }
  ///@}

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
  Environment& WithEnvironmentName(EnvironmentNameT&& value) {
    SetEnvironmentName(std::forward<EnvironmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of this governance environment.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  inline bool EnvironmentArnHasBeenSet() const { return m_environmentArnHasBeenSet; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  Environment& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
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
  Environment& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identity store configuration.</p>
   */
  inline const IdentityStoreInfo& GetIdentityStore() const { return m_identityStore; }
  inline bool IdentityStoreHasBeenSet() const { return m_identityStoreHasBeenSet; }
  template <typename IdentityStoreT = IdentityStoreInfo>
  void SetIdentityStore(IdentityStoreT&& value) {
    m_identityStoreHasBeenSet = true;
    m_identityStore = std::forward<IdentityStoreT>(value);
  }
  template <typename IdentityStoreT = IdentityStoreInfo>
  Environment& WithIdentityStore(IdentityStoreT&& value) {
    SetIdentityStore(std::forward<IdentityStoreT>(value));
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
  Environment& WithDomainPrefix(DomainPrefixT&& value) {
    SetDomainPrefix(std::forward<DomainPrefixT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role AWS Assurance assumes to discover and evaluate the account's
   * resources. Not set for ORGANIZATION environments, which always use the AWS
   * Assurance service-linked role (AWSServiceRoleForAssurance) in each member
   * account.</p>
   */
  inline const Aws::String& GetServiceRole() const { return m_serviceRole; }
  inline bool ServiceRoleHasBeenSet() const { return m_serviceRoleHasBeenSet; }
  template <typename ServiceRoleT = Aws::String>
  void SetServiceRole(ServiceRoleT&& value) {
    m_serviceRoleHasBeenSet = true;
    m_serviceRole = std::forward<ServiceRoleT>(value);
  }
  template <typename ServiceRoleT = Aws::String>
  Environment& WithServiceRole(ServiceRoleT&& value) {
    SetServiceRole(std::forward<ServiceRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role assumed to issue temporary credentials for operator application
   * users (both IAM and IAM Identity Center flows). Trust policy must allow the AWS
   * Assurance service principal to sts:AssumeRole.</p>
   */
  inline const Aws::String& GetOperatorRole() const { return m_operatorRole; }
  inline bool OperatorRoleHasBeenSet() const { return m_operatorRoleHasBeenSet; }
  template <typename OperatorRoleT = Aws::String>
  void SetOperatorRole(OperatorRoleT&& value) {
    m_operatorRoleHasBeenSet = true;
    m_operatorRole = std::forward<OperatorRoleT>(value);
  }
  template <typename OperatorRoleT = Aws::String>
  Environment& WithOperatorRole(OperatorRoleT&& value) {
    SetOperatorRole(std::forward<OperatorRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of a customer managed AWS KMS key used to encrypt evidence at rest.
   * When set, the service encrypts new evidence uploads using this key.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  inline bool KmsKeyArnHasBeenSet() const { return m_kmsKeyArnHasBeenSet; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  Environment& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current lifecycle state of the environment.</p>
   */
  inline EnvironmentStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(EnvironmentStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline Environment& WithStatus(EnvironmentStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Regions in scope for evaluation. When empty or omitted, the
   * environment evaluates all generally available Regions in the partition. Applies
   * to all accounts.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRegions() const { return m_regions; }
  inline bool RegionsHasBeenSet() const { return m_regionsHasBeenSet; }
  template <typename RegionsT = Aws::Vector<Aws::String>>
  void SetRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions = std::forward<RegionsT>(value);
  }
  template <typename RegionsT = Aws::Vector<Aws::String>>
  Environment& WithRegions(RegionsT&& value) {
    SetRegions(std::forward<RegionsT>(value));
    return *this;
  }
  template <typename RegionsT = Aws::String>
  Environment& AddRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions.emplace_back(std::forward<RegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The set of AWS accounts this environment evaluates (read-only).</p>
   */
  inline EnvironmentScope GetEnvironmentScope() const { return m_environmentScope; }
  inline bool EnvironmentScopeHasBeenSet() const { return m_environmentScopeHasBeenSet; }
  inline void SetEnvironmentScope(EnvironmentScope value) {
    m_environmentScopeHasBeenSet = true;
    m_environmentScope = value;
  }
  inline Environment& WithEnvironmentScope(EnvironmentScope value) {
    SetEnvironmentScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The organizational units this environment's evaluation is scoped to. Only
   * present on organization environments. When absent, the entire organization is in
   * scope. Accounts in nested OUs under a listed OU are included.</p>
   */
  inline const Aws::Vector<Aws::String>& GetOrganizationalUnitIds() const { return m_organizationalUnitIds; }
  inline bool OrganizationalUnitIdsHasBeenSet() const { return m_organizationalUnitIdsHasBeenSet; }
  template <typename OrganizationalUnitIdsT = Aws::Vector<Aws::String>>
  void SetOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    m_organizationalUnitIdsHasBeenSet = true;
    m_organizationalUnitIds = std::forward<OrganizationalUnitIdsT>(value);
  }
  template <typename OrganizationalUnitIdsT = Aws::Vector<Aws::String>>
  Environment& WithOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    SetOrganizationalUnitIds(std::forward<OrganizationalUnitIdsT>(value));
    return *this;
  }
  template <typename OrganizationalUnitIdsT = Aws::String>
  Environment& AddOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    m_organizationalUnitIdsHasBeenSet = true;
    m_organizationalUnitIds.emplace_back(std::forward<OrganizationalUnitIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evidence bucket location. Read-only. To configure evidence sources, use
   * <code>CreateEnvironmentConnection</code>.</p>
   */
  inline const Aws::String& GetEvidenceLocation() const { return m_evidenceLocation; }
  inline bool EvidenceLocationHasBeenSet() const { return m_evidenceLocationHasBeenSet; }
  template <typename EvidenceLocationT = Aws::String>
  void SetEvidenceLocation(EvidenceLocationT&& value) {
    m_evidenceLocationHasBeenSet = true;
    m_evidenceLocation = std::forward<EvidenceLocationT>(value);
  }
  template <typename EvidenceLocationT = Aws::String>
  Environment& WithEvidenceLocation(EvidenceLocationT&& value) {
    SetEvidenceLocation(std::forward<EvidenceLocationT>(value));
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
  Environment& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  Environment& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the environment was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  Environment& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the environment was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  Environment& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentId;

  Aws::String m_environmentName;

  Aws::String m_environmentArn;

  Aws::String m_description;

  IdentityStoreInfo m_identityStore;

  Aws::String m_domainPrefix;

  Aws::String m_serviceRole;

  Aws::String m_operatorRole;

  Aws::String m_kmsKeyArn;

  EnvironmentStatus m_status{EnvironmentStatus::NOT_SET};

  Aws::Vector<Aws::String> m_regions;

  EnvironmentScope m_environmentScope{EnvironmentScope::NOT_SET};

  Aws::Vector<Aws::String> m_organizationalUnitIds;

  Aws::String m_evidenceLocation;

  Aws::Vector<Tag> m_tags;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_environmentIdHasBeenSet = false;
  bool m_environmentNameHasBeenSet = false;
  bool m_environmentArnHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_identityStoreHasBeenSet = false;
  bool m_domainPrefixHasBeenSet = false;
  bool m_serviceRoleHasBeenSet = false;
  bool m_operatorRoleHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_regionsHasBeenSet = false;
  bool m_environmentScopeHasBeenSet = false;
  bool m_organizationalUnitIdsHasBeenSet = false;
  bool m_evidenceLocationHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
