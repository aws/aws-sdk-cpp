/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/lakeformation/LakeFormation_EXPORTS.h>
#include <aws/lakeformation/model/Condition.h>
#include <aws/lakeformation/model/DataLakePrincipal.h>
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
 * <p>A row-level security policy attached to a principal.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/lakeformation-2017-03-31/RLSContribution">AWS
 * API Reference</a></p>
 */
class RLSContribution {
 public:
  AWS_LAKEFORMATION_API RLSContribution() = default;
  AWS_LAKEFORMATION_API RLSContribution(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API RLSContribution& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_LAKEFORMATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The principal that the policy is attached to.</p>
   */
  inline const DataLakePrincipal& GetPrincipal() const { return m_principal; }
  inline bool PrincipalHasBeenSet() const { return m_principalHasBeenSet; }
  template <typename PrincipalT = DataLakePrincipal>
  void SetPrincipal(PrincipalT&& value) {
    m_principalHasBeenSet = true;
    m_principal = std::forward<PrincipalT>(value);
  }
  template <typename PrincipalT = DataLakePrincipal>
  RLSContribution& WithPrincipal(PrincipalT&& value) {
    SetPrincipal(std::forward<PrincipalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource that the policy is attached to.</p>
   */
  inline const Resource& GetResource() const { return m_resource; }
  inline bool ResourceHasBeenSet() const { return m_resourceHasBeenSet; }
  template <typename ResourceT = Resource>
  void SetResource(ResourceT&& value) {
    m_resourceHasBeenSet = true;
    m_resource = std::forward<ResourceT>(value);
  }
  template <typename ResourceT = Resource>
  RLSContribution& WithResource(ResourceT&& value) {
    SetResource(std::forward<ResourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the row-level security policy.</p>
   */
  inline const Aws::String& GetPolicyName() const { return m_policyName; }
  inline bool PolicyNameHasBeenSet() const { return m_policyNameHasBeenSet; }
  template <typename PolicyNameT = Aws::String>
  void SetPolicyName(PolicyNameT&& value) {
    m_policyNameHasBeenSet = true;
    m_policyName = std::forward<PolicyNameT>(value);
  }
  template <typename PolicyNameT = Aws::String>
  RLSContribution& WithPolicyName(PolicyNameT&& value) {
    SetPolicyName(std::forward<PolicyNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the policy applies to the principal, for example <code>Explicitly
   * Attached</code>.</p>
   */
  inline const Aws::String& GetIssuingSource() const { return m_issuingSource; }
  inline bool IssuingSourceHasBeenSet() const { return m_issuingSourceHasBeenSet; }
  template <typename IssuingSourceT = Aws::String>
  void SetIssuingSource(IssuingSourceT&& value) {
    m_issuingSourceHasBeenSet = true;
    m_issuingSource = std::forward<IssuingSourceT>(value);
  }
  template <typename IssuingSourceT = Aws::String>
  RLSContribution& WithIssuingSource(IssuingSourceT&& value) {
    SetIssuingSource(std::forward<IssuingSourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The condition of the attachment.</p>
   */
  inline const Condition& GetCondition() const { return m_condition; }
  inline bool ConditionHasBeenSet() const { return m_conditionHasBeenSet; }
  template <typename ConditionT = Condition>
  void SetCondition(ConditionT&& value) {
    m_conditionHasBeenSet = true;
    m_condition = std::forward<ConditionT>(value);
  }
  template <typename ConditionT = Condition>
  RLSContribution& WithCondition(ConditionT&& value) {
    SetCondition(std::forward<ConditionT>(value));
    return *this;
  }
  ///@}
 private:
  DataLakePrincipal m_principal;

  Resource m_resource;

  Aws::String m_policyName;

  Aws::String m_issuingSource;

  Condition m_condition;
  bool m_principalHasBeenSet = false;
  bool m_resourceHasBeenSet = false;
  bool m_policyNameHasBeenSet = false;
  bool m_issuingSourceHasBeenSet = false;
  bool m_conditionHasBeenSet = false;
};

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
