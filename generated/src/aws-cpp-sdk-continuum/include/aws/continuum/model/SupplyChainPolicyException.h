/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/PackageIdentity.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>Temporarily suppresses specific rules of exactly one referenced customer or
 * service-managed policy. An exception never produces an allow
 * decision.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/SupplyChainPolicyException">AWS
 * API Reference</a></p>
 */
class SupplyChainPolicyException {
 public:
  AWS_CONTINUUM_API SupplyChainPolicyException() = default;
  AWS_CONTINUUM_API SupplyChainPolicyException(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API SupplyChainPolicyException& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Customer-chosen display name.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  SupplyChainPolicyException& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the policy that the exception applies to, either a
   * customer-managed or a service-managed policy in the same account and Region.</p>
   */
  inline const Aws::String& GetPolicyArn() const { return m_policyArn; }
  inline bool PolicyArnHasBeenSet() const { return m_policyArnHasBeenSet; }
  template <typename PolicyArnT = Aws::String>
  void SetPolicyArn(PolicyArnT&& value) {
    m_policyArnHasBeenSet = true;
    m_policyArn = std::forward<PolicyArnT>(value);
  }
  template <typename PolicyArnT = Aws::String>
  SupplyChainPolicyException& WithPolicyArn(PolicyArnT&& value) {
    SetPolicyArn(std::forward<PolicyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of the rules in that policy to suppress.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRuleIds() const { return m_ruleIds; }
  inline bool RuleIdsHasBeenSet() const { return m_ruleIdsHasBeenSet; }
  template <typename RuleIdsT = Aws::Vector<Aws::String>>
  void SetRuleIds(RuleIdsT&& value) {
    m_ruleIdsHasBeenSet = true;
    m_ruleIds = std::forward<RuleIdsT>(value);
  }
  template <typename RuleIdsT = Aws::Vector<Aws::String>>
  SupplyChainPolicyException& WithRuleIds(RuleIdsT&& value) {
    SetRuleIds(std::forward<RuleIdsT>(value));
    return *this;
  }
  template <typename RuleIdsT = Aws::String>
  SupplyChainPolicyException& AddRuleIds(RuleIdsT&& value) {
    m_ruleIdsHasBeenSet = true;
    m_ruleIds.emplace_back(std::forward<RuleIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The package that the exception applies to. Rules are suppressed only for
   * packages that match this identity.</p>
   */
  inline const PackageIdentity& GetPackage() const { return m_package; }
  inline bool PackageHasBeenSet() const { return m_packageHasBeenSet; }
  template <typename PackageT = PackageIdentity>
  void SetPackage(PackageT&& value) {
    m_packageHasBeenSet = true;
    m_package = std::forward<PackageT>(value);
  }
  template <typename PackageT = PackageIdentity>
  SupplyChainPolicyException& WithPackage(PackageT&& value) {
    SetPackage(std::forward<PackageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why the exception is needed.</p>
   */
  inline const Aws::String& GetJustification() const { return m_justification; }
  inline bool JustificationHasBeenSet() const { return m_justificationHasBeenSet; }
  template <typename JustificationT = Aws::String>
  void SetJustification(JustificationT&& value) {
    m_justificationHasBeenSet = true;
    m_justification = std::forward<JustificationT>(value);
  }
  template <typename JustificationT = Aws::String>
  SupplyChainPolicyException& WithJustification(JustificationT&& value) {
    SetJustification(std::forward<JustificationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Must be in the future and no later than 365 days after the exception was
   * originally created.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  SupplyChainPolicyException& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_policyArn;

  Aws::Vector<Aws::String> m_ruleIds;

  PackageIdentity m_package;

  Aws::String m_justification;

  Aws::Utils::DateTime m_expiresAt{};
  bool m_nameHasBeenSet = false;
  bool m_policyArnHasBeenSet = false;
  bool m_ruleIdsHasBeenSet = false;
  bool m_packageHasBeenSet = false;
  bool m_justificationHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
