/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AccessControlRule.h>
#include <aws/amplifygen3/model/AccessControlScope.h>
#include <aws/amplifygen3/model/AccessControlStatus.h>
#include <aws/amplifygen3/model/ProviderType.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>Summary information for an environment's access control
 * configuration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AccessControlSummary">AWS
 * API Reference</a></p>
 */
class AccessControlSummary {
 public:
  AWS_AMPLIFYGEN3_API AccessControlSummary() = default;
  AWS_AMPLIFYGEN3_API AccessControlSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AccessControlSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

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
  AccessControlSummary& WithEnvironmentName(EnvironmentNameT&& value) {
    SetEnvironmentName(std::forward<EnvironmentNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of identity provider.</p>
   */
  inline ProviderType GetProviderType() const { return m_providerType; }
  inline bool ProviderTypeHasBeenSet() const { return m_providerTypeHasBeenSet; }
  inline void SetProviderType(ProviderType value) {
    m_providerTypeHasBeenSet = true;
    m_providerType = value;
  }
  inline AccessControlSummary& WithProviderType(ProviderType value) {
    SetProviderType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope that the access control configuration applies to.</p>
   */
  inline AccessControlScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(AccessControlScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline AccessControlSummary& WithScope(AccessControlScope value) {
    SetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rule that determines which users are granted access.</p>
   */
  inline const AccessControlRule& GetRule() const { return m_rule; }
  inline bool RuleHasBeenSet() const { return m_ruleHasBeenSet; }
  template <typename RuleT = AccessControlRule>
  void SetRule(RuleT&& value) {
    m_ruleHasBeenSet = true;
    m_rule = std::forward<RuleT>(value);
  }
  template <typename RuleT = AccessControlRule>
  AccessControlSummary& WithRule(RuleT&& value) {
    SetRule(std::forward<RuleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the access control configuration.</p>
   */
  inline AccessControlStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AccessControlStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AccessControlSummary& WithStatus(AccessControlStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which access control was enabled for the environment.</p>
   */
  inline const Aws::Utils::DateTime& GetEnabledAt() const { return m_enabledAt; }
  inline bool EnabledAtHasBeenSet() const { return m_enabledAtHasBeenSet; }
  template <typename EnabledAtT = Aws::Utils::DateTime>
  void SetEnabledAt(EnabledAtT&& value) {
    m_enabledAtHasBeenSet = true;
    m_enabledAt = std::forward<EnabledAtT>(value);
  }
  template <typename EnabledAtT = Aws::Utils::DateTime>
  AccessControlSummary& WithEnabledAt(EnabledAtT&& value) {
    SetEnabledAt(std::forward<EnabledAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentName;

  ProviderType m_providerType{ProviderType::NOT_SET};

  AccessControlScope m_scope{AccessControlScope::NOT_SET};

  AccessControlRule m_rule;

  AccessControlStatus m_status{AccessControlStatus::NOT_SET};

  Aws::Utils::DateTime m_enabledAt{};
  bool m_environmentNameHasBeenSet = false;
  bool m_providerTypeHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_ruleHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_enabledAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
