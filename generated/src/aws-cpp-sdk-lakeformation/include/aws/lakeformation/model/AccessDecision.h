/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/lakeformation/LakeFormation_EXPORTS.h>
#include <aws/lakeformation/model/AccessContribution.h>
#include <aws/lakeformation/model/DataLakePrincipal.h>
#include <aws/lakeformation/model/Permission.h>
#include <aws/lakeformation/model/RLSContribution.h>
#include <aws/lakeformation/model/SelectActionDetails.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace LakeFormation {
namespace Model {

/**
 * <p>A principal's effective access on a resource.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/lakeformation-2017-03-31/AccessDecision">AWS
 * API Reference</a></p>
 */
class AccessDecision {
 public:
  AWS_LAKEFORMATION_API AccessDecision() = default;
  AWS_LAKEFORMATION_API AccessDecision(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API AccessDecision& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The principal.</p>
   */
  inline const DataLakePrincipal& GetPrincipal() const { return m_principal; }
  inline bool PrincipalHasBeenSet() const { return m_principalHasBeenSet; }
  template <typename PrincipalT = DataLakePrincipal>
  void SetPrincipal(PrincipalT&& value) {
    m_principalHasBeenSet = true;
    m_principal = std::forward<PrincipalT>(value);
  }
  template <typename PrincipalT = DataLakePrincipal>
  AccessDecision& WithPrincipal(PrincipalT&& value) {
    SetPrincipal(std::forward<PrincipalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The actions the principal is authorized to perform on the resource.</p>
   */
  inline const Aws::Vector<Permission>& GetAuthorizedActions() const { return m_authorizedActions; }
  inline bool AuthorizedActionsHasBeenSet() const { return m_authorizedActionsHasBeenSet; }
  template <typename AuthorizedActionsT = Aws::Vector<Permission>>
  void SetAuthorizedActions(AuthorizedActionsT&& value) {
    m_authorizedActionsHasBeenSet = true;
    m_authorizedActions = std::forward<AuthorizedActionsT>(value);
  }
  template <typename AuthorizedActionsT = Aws::Vector<Permission>>
  AccessDecision& WithAuthorizedActions(AuthorizedActionsT&& value) {
    SetAuthorizedActions(std::forward<AuthorizedActionsT>(value));
    return *this;
  }
  inline AccessDecision& AddAuthorizedActions(Permission value) {
    m_authorizedActionsHasBeenSet = true;
    m_authorizedActions.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Details about the principal's <code>SELECT</code> access on the table.</p>
   */
  inline const SelectActionDetails& GetSelectActionDetails() const { return m_selectActionDetails; }
  inline bool SelectActionDetailsHasBeenSet() const { return m_selectActionDetailsHasBeenSet; }
  template <typename SelectActionDetailsT = SelectActionDetails>
  void SetSelectActionDetails(SelectActionDetailsT&& value) {
    m_selectActionDetailsHasBeenSet = true;
    m_selectActionDetails = std::forward<SelectActionDetailsT>(value);
  }
  template <typename SelectActionDetailsT = SelectActionDetails>
  AccessDecision& WithSelectActionDetails(SelectActionDetailsT&& value) {
    SetSelectActionDetails(std::forward<SelectActionDetailsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The permissions that contributed to the principal's access.</p>
   */
  inline const Aws::Vector<AccessContribution>& GetContributingGrants() const { return m_contributingGrants; }
  inline bool ContributingGrantsHasBeenSet() const { return m_contributingGrantsHasBeenSet; }
  template <typename ContributingGrantsT = Aws::Vector<AccessContribution>>
  void SetContributingGrants(ContributingGrantsT&& value) {
    m_contributingGrantsHasBeenSet = true;
    m_contributingGrants = std::forward<ContributingGrantsT>(value);
  }
  template <typename ContributingGrantsT = Aws::Vector<AccessContribution>>
  AccessDecision& WithContributingGrants(ContributingGrantsT&& value) {
    SetContributingGrants(std::forward<ContributingGrantsT>(value));
    return *this;
  }
  template <typename ContributingGrantsT = AccessContribution>
  AccessDecision& AddContributingGrants(ContributingGrantsT&& value) {
    m_contributingGrantsHasBeenSet = true;
    m_contributingGrants.emplace_back(std::forward<ContributingGrantsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The row-level security policies that filter the principal's rows.</p>
   */
  inline const Aws::Vector<RLSContribution>& GetContributingRLSPolicies() const { return m_contributingRLSPolicies; }
  inline bool ContributingRLSPoliciesHasBeenSet() const { return m_contributingRLSPoliciesHasBeenSet; }
  template <typename ContributingRLSPoliciesT = Aws::Vector<RLSContribution>>
  void SetContributingRLSPolicies(ContributingRLSPoliciesT&& value) {
    m_contributingRLSPoliciesHasBeenSet = true;
    m_contributingRLSPolicies = std::forward<ContributingRLSPoliciesT>(value);
  }
  template <typename ContributingRLSPoliciesT = Aws::Vector<RLSContribution>>
  AccessDecision& WithContributingRLSPolicies(ContributingRLSPoliciesT&& value) {
    SetContributingRLSPolicies(std::forward<ContributingRLSPoliciesT>(value));
    return *this;
  }
  template <typename ContributingRLSPoliciesT = RLSContribution>
  AccessDecision& AddContributingRLSPolicies(ContributingRLSPoliciesT&& value) {
    m_contributingRLSPoliciesHasBeenSet = true;
    m_contributingRLSPolicies.emplace_back(std::forward<ContributingRLSPoliciesT>(value));
    return *this;
  }
  ///@}
 private:
  DataLakePrincipal m_principal;

  Aws::Vector<Permission> m_authorizedActions;

  SelectActionDetails m_selectActionDetails;

  Aws::Vector<AccessContribution> m_contributingGrants;

  Aws::Vector<RLSContribution> m_contributingRLSPolicies;
  bool m_principalHasBeenSet = false;
  bool m_authorizedActionsHasBeenSet = false;
  bool m_selectActionDetailsHasBeenSet = false;
  bool m_contributingGrantsHasBeenSet = false;
  bool m_contributingRLSPoliciesHasBeenSet = false;
};

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
