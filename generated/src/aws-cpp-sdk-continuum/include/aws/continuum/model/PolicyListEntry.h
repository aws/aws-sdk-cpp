/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/ManagedPolicySummary.h>
#include <aws/continuum/model/PolicySummary.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>One customer-owned or service-managed policy returned by the list
 * operation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/PolicyListEntry">AWS
 * API Reference</a></p>
 */
class PolicyListEntry {
 public:
  AWS_CONTINUUM_API PolicyListEntry() = default;
  AWS_CONTINUUM_API PolicyListEntry(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API PolicyListEntry& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A customer-managed policy.</p>
   */
  inline const PolicySummary& GetPolicy() const { return m_policy; }
  inline bool PolicyHasBeenSet() const { return m_policyHasBeenSet; }
  template <typename PolicyT = PolicySummary>
  void SetPolicy(PolicyT&& value) {
    m_policyHasBeenSet = true;
    m_policy = std::forward<PolicyT>(value);
  }
  template <typename PolicyT = PolicySummary>
  PolicyListEntry& WithPolicy(PolicyT&& value) {
    SetPolicy(std::forward<PolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A service-managed policy.</p>
   */
  inline const ManagedPolicySummary& GetManagedPolicy() const { return m_managedPolicy; }
  inline bool ManagedPolicyHasBeenSet() const { return m_managedPolicyHasBeenSet; }
  template <typename ManagedPolicyT = ManagedPolicySummary>
  void SetManagedPolicy(ManagedPolicyT&& value) {
    m_managedPolicyHasBeenSet = true;
    m_managedPolicy = std::forward<ManagedPolicyT>(value);
  }
  template <typename ManagedPolicyT = ManagedPolicySummary>
  PolicyListEntry& WithManagedPolicy(ManagedPolicyT&& value) {
    SetManagedPolicy(std::forward<ManagedPolicyT>(value));
    return *this;
  }
  ///@}
 private:
  PolicySummary m_policy;

  ManagedPolicySummary m_managedPolicy;
  bool m_policyHasBeenSet = false;
  bool m_managedPolicyHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
