/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/lakeformation/LakeFormation_EXPORTS.h>
#include <aws/lakeformation/model/Condition.h>
#include <aws/lakeformation/model/DataLakePrincipal.h>
#include <aws/lakeformation/model/Permission.h>
#include <aws/lakeformation/model/Resource.h>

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
 * <p>A permission that contributed to a principal's access.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/lakeformation-2017-03-31/AccessContribution">AWS
 * API Reference</a></p>
 */
class AccessContribution {
 public:
  AWS_LAKEFORMATION_API AccessContribution() = default;
  AWS_LAKEFORMATION_API AccessContribution(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API AccessContribution& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The principal that the permission was granted to.</p>
   */
  inline const DataLakePrincipal& GetPrincipal() const { return m_principal; }
  inline bool PrincipalHasBeenSet() const { return m_principalHasBeenSet; }
  template <typename PrincipalT = DataLakePrincipal>
  void SetPrincipal(PrincipalT&& value) {
    m_principalHasBeenSet = true;
    m_principal = std::forward<PrincipalT>(value);
  }
  template <typename PrincipalT = DataLakePrincipal>
  AccessContribution& WithPrincipal(PrincipalT&& value) {
    SetPrincipal(std::forward<PrincipalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource that the permission was granted on.</p>
   */
  inline const Resource& GetResource() const { return m_resource; }
  inline bool ResourceHasBeenSet() const { return m_resourceHasBeenSet; }
  template <typename ResourceT = Resource>
  void SetResource(ResourceT&& value) {
    m_resourceHasBeenSet = true;
    m_resource = std::forward<ResourceT>(value);
  }
  template <typename ResourceT = Resource>
  AccessContribution& WithResource(ResourceT&& value) {
    SetResource(std::forward<ResourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The permissions that contributed to the principal's access.</p>
   */
  inline const Aws::Vector<Permission>& GetActions() const { return m_actions; }
  inline bool ActionsHasBeenSet() const { return m_actionsHasBeenSet; }
  template <typename ActionsT = Aws::Vector<Permission>>
  void SetActions(ActionsT&& value) {
    m_actionsHasBeenSet = true;
    m_actions = std::forward<ActionsT>(value);
  }
  template <typename ActionsT = Aws::Vector<Permission>>
  AccessContribution& WithActions(ActionsT&& value) {
    SetActions(std::forward<ActionsT>(value));
    return *this;
  }
  inline AccessContribution& AddActions(Permission value) {
    m_actionsHasBeenSet = true;
    m_actions.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the permission applies to the principal, for example <code>Explicitly
   * Granted</code> or <code>Data Lake Administrator</code>.</p>
   */
  inline const Aws::String& GetIssuingSource() const { return m_issuingSource; }
  inline bool IssuingSourceHasBeenSet() const { return m_issuingSourceHasBeenSet; }
  template <typename IssuingSourceT = Aws::String>
  void SetIssuingSource(IssuingSourceT&& value) {
    m_issuingSourceHasBeenSet = true;
    m_issuingSource = std::forward<IssuingSourceT>(value);
  }
  template <typename IssuingSourceT = Aws::String>
  AccessContribution& WithIssuingSource(IssuingSourceT&& value) {
    SetIssuingSource(std::forward<IssuingSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The condition of the permission.</p>
   */
  inline const Condition& GetCondition() const { return m_condition; }
  inline bool ConditionHasBeenSet() const { return m_conditionHasBeenSet; }
  template <typename ConditionT = Condition>
  void SetCondition(ConditionT&& value) {
    m_conditionHasBeenSet = true;
    m_condition = std::forward<ConditionT>(value);
  }
  template <typename ConditionT = Condition>
  AccessContribution& WithCondition(ConditionT&& value) {
    SetCondition(std::forward<ConditionT>(value));
    return *this;
  }
  ///@}
 private:
  DataLakePrincipal m_principal;

  Resource m_resource;

  Aws::Vector<Permission> m_actions;

  Aws::String m_issuingSource;

  Condition m_condition;
  bool m_principalHasBeenSet = false;
  bool m_resourceHasBeenSet = false;
  bool m_actionsHasBeenSet = false;
  bool m_issuingSourceHasBeenSet = false;
  bool m_conditionHasBeenSet = false;
};

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
