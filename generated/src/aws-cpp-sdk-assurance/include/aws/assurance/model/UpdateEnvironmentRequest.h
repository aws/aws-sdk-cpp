/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/EnvironmentScope.h>
#include <aws/assurance/model/IdentityStoreUpdate.h>
#include <aws/assurance/model/OrganizationalUnitIdsUpdate.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 */
class UpdateEnvironmentRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API UpdateEnvironmentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateEnvironment"; }

  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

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
  UpdateEnvironmentRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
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
  UpdateEnvironmentRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The update to the identity store configuration. You can provide a new
   * configuration or disable the identity store.</p>
   */
  inline const IdentityStoreUpdate& GetIdentityStore() const { return m_identityStore; }
  inline bool IdentityStoreHasBeenSet() const { return m_identityStoreHasBeenSet; }
  template <typename IdentityStoreT = IdentityStoreUpdate>
  void SetIdentityStore(IdentityStoreT&& value) {
    m_identityStoreHasBeenSet = true;
    m_identityStore = std::forward<IdentityStoreT>(value);
  }
  template <typename IdentityStoreT = IdentityStoreUpdate>
  UpdateEnvironmentRequest& WithIdentityStore(IdentityStoreT&& value) {
    SetIdentityStore(std::forward<IdentityStoreT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role that AWS Assurance assumes to issue temporary credentials to
   * operators who use your application. The role's trust policy must allow the AWS
   * Assurance service principal to call <code>sts:AssumeRole</code>.</p>
   */
  inline const Aws::String& GetOperatorRole() const { return m_operatorRole; }
  inline bool OperatorRoleHasBeenSet() const { return m_operatorRoleHasBeenSet; }
  template <typename OperatorRoleT = Aws::String>
  void SetOperatorRole(OperatorRoleT&& value) {
    m_operatorRoleHasBeenSet = true;
    m_operatorRole = std::forward<OperatorRoleT>(value);
  }
  template <typename OperatorRoleT = Aws::String>
  UpdateEnvironmentRequest& WithOperatorRole(OperatorRoleT&& value) {
    SetOperatorRole(std::forward<OperatorRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the AWS KMS key that encrypts evidence. To change the key, specify
   * a new ARN. To remove the key, specify an empty string.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  inline bool KmsKeyArnHasBeenSet() const { return m_kmsKeyArnHasBeenSet; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  UpdateEnvironmentRequest& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Regions to evaluate across. Replaces existing list. Send empty list
   * to revert to all generally available Regions in the partition.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRegions() const { return m_regions; }
  inline bool RegionsHasBeenSet() const { return m_regionsHasBeenSet; }
  template <typename RegionsT = Aws::Vector<Aws::String>>
  void SetRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions = std::forward<RegionsT>(value);
  }
  template <typename RegionsT = Aws::Vector<Aws::String>>
  UpdateEnvironmentRequest& WithRegions(RegionsT&& value) {
    SetRegions(std::forward<RegionsT>(value));
    return *this;
  }
  template <typename RegionsT = Aws::String>
  UpdateEnvironmentRequest& AddRegions(RegionsT&& value) {
    m_regionsHasBeenSet = true;
    m_regions.emplace_back(std::forward<RegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The set of AWS accounts this environment evaluates.</p> <p>ORGANIZATION:
   * convert the environment into an organization environment. Only valid when the
   * environment is owned by the organization's management account and AWS
   * Organizations trusted access for AWS Assurance is enabled; you must be in that
   * organization. Idempotent when the scope is already ORGANIZATION.</p>
   * <p>SINGLE_ACCOUNT: revert the environment to evaluating only its own account.
   * This operation is idempotent when the scope is already SINGLE_ACCOUNT. After
   * this change, the environment no longer evaluates organization member
   * accounts.</p> <p>null or omitted: leaves the environment's scope unchanged.</p>
   */
  inline EnvironmentScope GetEnvironmentScope() const { return m_environmentScope; }
  inline bool EnvironmentScopeHasBeenSet() const { return m_environmentScopeHasBeenSet; }
  inline void SetEnvironmentScope(EnvironmentScope value) {
    m_environmentScopeHasBeenSet = true;
    m_environmentScope = value;
  }
  inline UpdateEnvironmentRequest& WithEnvironmentScope(EnvironmentScope value) {
    SetEnvironmentScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The replacement organizational unit scope for the environment. Provide a
   * replacement list of organizational units, or set cleared to evaluate the entire
   * organization. Only valid on an organization environment, or together with a
   * scope change to ORGANIZATION. Null or omitted leaves organizational unit scoping
   * unchanged.</p>
   */
  inline const OrganizationalUnitIdsUpdate& GetOrganizationalUnitIds() const { return m_organizationalUnitIds; }
  inline bool OrganizationalUnitIdsHasBeenSet() const { return m_organizationalUnitIdsHasBeenSet; }
  template <typename OrganizationalUnitIdsT = OrganizationalUnitIdsUpdate>
  void SetOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    m_organizationalUnitIdsHasBeenSet = true;
    m_organizationalUnitIds = std::forward<OrganizationalUnitIdsT>(value);
  }
  template <typename OrganizationalUnitIdsT = OrganizationalUnitIdsUpdate>
  UpdateEnvironmentRequest& WithOrganizationalUnitIds(OrganizationalUnitIdsT&& value) {
    SetOrganizationalUnitIds(std::forward<OrganizationalUnitIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentArn;

  Aws::String m_description;

  IdentityStoreUpdate m_identityStore;

  Aws::String m_operatorRole;

  Aws::String m_kmsKeyArn;

  Aws::Vector<Aws::String> m_regions;

  EnvironmentScope m_environmentScope{EnvironmentScope::NOT_SET};

  OrganizationalUnitIdsUpdate m_organizationalUnitIds;
  bool m_environmentArnHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_identityStoreHasBeenSet = false;
  bool m_operatorRoleHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_regionsHasBeenSet = false;
  bool m_environmentScopeHasBeenSet = false;
  bool m_organizationalUnitIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
