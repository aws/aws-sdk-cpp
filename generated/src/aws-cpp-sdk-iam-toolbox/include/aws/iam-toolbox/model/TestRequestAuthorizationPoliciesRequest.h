/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/iam-toolbox/IAMToolboxRequest.h>
#include <aws/iam-toolbox/IAMToolbox_EXPORTS.h>
#include <aws/iam-toolbox/model/PolicyOverride.h>

#include <utility>

namespace Aws {
namespace IAMToolbox {
namespace Model {

/**
 */
class TestRequestAuthorizationPoliciesRequest : public IAMToolboxRequest {
 public:
  AWS_IAMTOOLBOX_API TestRequestAuthorizationPoliciesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "TestRequestAuthorizationPolicies"; }

  AWS_IAMTOOLBOX_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The authorization ID received in the access denied error message. This ID
   * identifies the request to test.</p>
   */
  inline const Aws::String& GetAuthorizationId() const { return m_authorizationId; }
  inline bool AuthorizationIdHasBeenSet() const { return m_authorizationIdHasBeenSet; }
  template <typename AuthorizationIdT = Aws::String>
  void SetAuthorizationId(AuthorizationIdT&& value) {
    m_authorizationIdHasBeenSet = true;
    m_authorizationId = std::forward<AuthorizationIdT>(value);
  }
  template <typename AuthorizationIdT = Aws::String>
  TestRequestAuthorizationPoliciesRequest& WithAuthorizationId(AuthorizationIdT&& value) {
    SetAuthorizationId(std::forward<AuthorizationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>One to 10 policy replacements to use for the test. Each policy URI must be
   * unique and must come from <code>GetRequestAuthorizationDetails</code> for the
   * same authorization ID.</p>
   */
  inline const Aws::Vector<PolicyOverride>& GetPolicyOverrides() const { return m_policyOverrides; }
  inline bool PolicyOverridesHasBeenSet() const { return m_policyOverridesHasBeenSet; }
  template <typename PolicyOverridesT = Aws::Vector<PolicyOverride>>
  void SetPolicyOverrides(PolicyOverridesT&& value) {
    m_policyOverridesHasBeenSet = true;
    m_policyOverrides = std::forward<PolicyOverridesT>(value);
  }
  template <typename PolicyOverridesT = Aws::Vector<PolicyOverride>>
  TestRequestAuthorizationPoliciesRequest& WithPolicyOverrides(PolicyOverridesT&& value) {
    SetPolicyOverrides(std::forward<PolicyOverridesT>(value));
    return *this;
  }
  template <typename PolicyOverridesT = PolicyOverride>
  TestRequestAuthorizationPoliciesRequest& AddPolicyOverrides(PolicyOverridesT&& value) {
    m_policyOverridesHasBeenSet = true;
    m_policyOverrides.emplace_back(std::forward<PolicyOverridesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_authorizationId;

  Aws::Vector<PolicyOverride> m_policyOverrides;
  bool m_authorizationIdHasBeenSet = false;
  bool m_policyOverridesHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAMToolbox
}  // namespace Aws
