/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AccessRuleCondition.h>
#include <aws/amplifygen3/model/Unit.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>A rule that determines which authenticated users can access deployments that
 * require sign-in.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AccessControlRule">AWS
 * API Reference</a></p>
 */
class AccessControlRule {
 public:
  AWS_AMPLIFYGEN3_API AccessControlRule() = default;
  AWS_AMPLIFYGEN3_API AccessControlRule(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AccessControlRule& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Admits any user who signs in successfully.</p>
   */
  inline const Unit& GetAnyAuthenticatedUser() const { return m_anyAuthenticatedUser; }
  inline bool AnyAuthenticatedUserHasBeenSet() const { return m_anyAuthenticatedUserHasBeenSet; }
  template <typename AnyAuthenticatedUserT = Unit>
  void SetAnyAuthenticatedUser(AnyAuthenticatedUserT&& value) {
    m_anyAuthenticatedUserHasBeenSet = true;
    m_anyAuthenticatedUser = std::forward<AnyAuthenticatedUserT>(value);
  }
  template <typename AnyAuthenticatedUserT = Unit>
  AccessControlRule& WithAnyAuthenticatedUser(AnyAuthenticatedUserT&& value) {
    SetAnyAuthenticatedUser(std::forward<AnyAuthenticatedUserT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Admits users whose token claims match the specified conditions.</p>
   */
  inline const Aws::Vector<AccessRuleCondition>& GetUserClaims() const { return m_userClaims; }
  inline bool UserClaimsHasBeenSet() const { return m_userClaimsHasBeenSet; }
  template <typename UserClaimsT = Aws::Vector<AccessRuleCondition>>
  void SetUserClaims(UserClaimsT&& value) {
    m_userClaimsHasBeenSet = true;
    m_userClaims = std::forward<UserClaimsT>(value);
  }
  template <typename UserClaimsT = Aws::Vector<AccessRuleCondition>>
  AccessControlRule& WithUserClaims(UserClaimsT&& value) {
    SetUserClaims(std::forward<UserClaimsT>(value));
    return *this;
  }
  template <typename UserClaimsT = AccessRuleCondition>
  AccessControlRule& AddUserClaims(UserClaimsT&& value) {
    m_userClaimsHasBeenSet = true;
    m_userClaims.emplace_back(std::forward<UserClaimsT>(value));
    return *this;
  }
  ///@}
 private:
  Unit m_anyAuthenticatedUser;

  Aws::Vector<AccessRuleCondition> m_userClaims;
  bool m_anyAuthenticatedUserHasBeenSet = false;
  bool m_userClaimsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
