/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cognito-idp/CognitoIdentityProviderRequest.h>
#include <aws/cognito-idp/CognitoIdentityProvider_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CognitoIdentityProvider {
namespace Model {

/**
 */
class UpdateCIMDPolicyRequest : public CognitoIdentityProviderRequest {
 public:
  AWS_COGNITOIDENTITYPROVIDER_API UpdateCIMDPolicyRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateCIMDPolicy"; }

  AWS_COGNITOIDENTITYPROVIDER_API Aws::String SerializePayload() const override;

  AWS_COGNITOIDENTITYPROVIDER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ID of the user pool that contains the CIMD policy.</p>
   */
  inline const Aws::String& GetUserPoolId() const { return m_userPoolId; }
  inline bool UserPoolIdHasBeenSet() const { return m_userPoolIdHasBeenSet; }
  template <typename UserPoolIdT = Aws::String>
  void SetUserPoolId(UserPoolIdT&& value) {
    m_userPoolIdHasBeenSet = true;
    m_userPoolId = std::forward<UserPoolIdT>(value);
  }
  template <typename UserPoolIdT = Aws::String>
  UpdateCIMDPolicyRequest& WithUserPoolId(UserPoolIdT&& value) {
    SetUserPoolId(std::forward<UserPoolIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the CIMD policy that you want to update.</p>
   */
  inline const Aws::String& GetCIMDPolicyId() const { return m_cIMDPolicyId; }
  inline bool CIMDPolicyIdHasBeenSet() const { return m_cIMDPolicyIdHasBeenSet; }
  template <typename CIMDPolicyIdT = Aws::String>
  void SetCIMDPolicyId(CIMDPolicyIdT&& value) {
    m_cIMDPolicyIdHasBeenSet = true;
    m_cIMDPolicyId = std::forward<CIMDPolicyIdT>(value);
  }
  template <typename CIMDPolicyIdT = Aws::String>
  UpdateCIMDPolicyRequest& WithCIMDPolicyId(CIMDPolicyIdT&& value) {
    SetCIMDPolicyId(std::forward<CIMDPolicyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the app client that you want to associate with the CIMD policy.</p>
   */
  inline const Aws::String& GetClientId() const { return m_clientId; }
  inline bool ClientIdHasBeenSet() const { return m_clientIdHasBeenSet; }
  template <typename ClientIdT = Aws::String>
  void SetClientId(ClientIdT&& value) {
    m_clientIdHasBeenSet = true;
    m_clientId = std::forward<ClientIdT>(value);
  }
  template <typename ClientIdT = Aws::String>
  UpdateCIMDPolicyRequest& WithClientId(ClientIdT&& value) {
    SetClientId(std::forward<ClientIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A friendly name for the CIMD policy. If you don't set a value, Amazon Cognito
   * keeps the current name.</p>
   */
  inline const Aws::String& GetPolicyName() const { return m_policyName; }
  inline bool PolicyNameHasBeenSet() const { return m_policyNameHasBeenSet; }
  template <typename PolicyNameT = Aws::String>
  void SetPolicyName(PolicyNameT&& value) {
    m_policyNameHasBeenSet = true;
    m_policyName = std::forward<PolicyNameT>(value);
  }
  template <typename PolicyNameT = Aws::String>
  UpdateCIMDPolicyRequest& WithPolicyName(PolicyNameT&& value) {
    SetPolicyName(std::forward<PolicyNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The length of time, in seconds, that Amazon Cognito caches a client metadata
   * document when the document's <code>Cache-Control</code> header doesn't set a
   * <code>max-age</code> between one day and one year. When the header sets a
   * <code>max-age</code> in that range, Amazon Cognito uses the header value
   * instead. The value must be between 86,400 seconds (one day) and 31,556,952
   * seconds (one year). If you don't set a value, Amazon Cognito keeps the current
   * cache duration.</p>
   */
  inline int GetCacheDuration() const { return m_cacheDuration; }
  inline bool CacheDurationHasBeenSet() const { return m_cacheDurationHasBeenSet; }
  inline void SetCacheDuration(int value) {
    m_cacheDurationHasBeenSet = true;
    m_cacheDuration = value;
  }
  inline UpdateCIMDPolicyRequest& WithCacheDuration(int value) {
    SetCacheDuration(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>One to five HTTPS URL patterns. Amazon Cognito accepts a client ID metadata
   * document URL only when it matches one of these patterns. Each pattern can
   * contain at most one <code>*</code> wildcard, which must replace a whole domain
   * label or path segment. For example,
   * <code>https:// *.example.com/client.json</code> or
   * <code>https://client.example.com/cimd/ *</code>.</p>
   */
  inline const Aws::Vector<Aws::String>& GetURLPatterns() const { return m_uRLPatterns; }
  inline bool URLPatternsHasBeenSet() const { return m_uRLPatternsHasBeenSet; }
  template <typename URLPatternsT = Aws::Vector<Aws::String>>
  void SetURLPatterns(URLPatternsT&& value) {
    m_uRLPatternsHasBeenSet = true;
    m_uRLPatterns = std::forward<URLPatternsT>(value);
  }
  template <typename URLPatternsT = Aws::Vector<Aws::String>>
  UpdateCIMDPolicyRequest& WithURLPatterns(URLPatternsT&& value) {
    SetURLPatterns(std::forward<URLPatternsT>(value));
    return *this;
  }
  template <typename URLPatternsT = Aws::String>
  UpdateCIMDPolicyRequest& AddURLPatterns(URLPatternsT&& value) {
    m_uRLPatternsHasBeenSet = true;
    m_uRLPatterns.emplace_back(std::forward<URLPatternsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_userPoolId;

  Aws::String m_cIMDPolicyId;

  Aws::String m_clientId;

  Aws::String m_policyName;

  int m_cacheDuration{0};

  Aws::Vector<Aws::String> m_uRLPatterns;
  bool m_userPoolIdHasBeenSet = false;
  bool m_cIMDPolicyIdHasBeenSet = false;
  bool m_clientIdHasBeenSet = false;
  bool m_policyNameHasBeenSet = false;
  bool m_cacheDurationHasBeenSet = false;
  bool m_uRLPatternsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CognitoIdentityProvider
}  // namespace Aws
