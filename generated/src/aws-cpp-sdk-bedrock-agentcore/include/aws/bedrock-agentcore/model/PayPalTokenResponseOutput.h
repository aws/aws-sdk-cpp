/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/bedrock-agentcore/model/PayPalEnvironmentType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCore {
namespace Model {

/**
 * <p>PayPal token response carrying the short-lived OAuth2 bearer and the
 * environment it is valid in.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/PayPalTokenResponseOutput">AWS
 * API Reference</a></p>
 */
class PayPalTokenResponseOutput {
 public:
  AWS_BEDROCKAGENTCORE_API PayPalTokenResponseOutput() = default;
  AWS_BEDROCKAGENTCORE_API PayPalTokenResponseOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API PayPalTokenResponseOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Bearer credential for the Authorization header. A short-lived OAuth2 access
   * token minted from the merchant's clientId/clientSecret. The caller applies it as
   * <code>Authorization: Bearer &lt;bearerToken&gt;</code>.</p>
   */
  inline const Aws::String& GetBearerToken() const { return m_bearerToken; }
  inline bool BearerTokenHasBeenSet() const { return m_bearerTokenHasBeenSet; }
  template <typename BearerTokenT = Aws::String>
  void SetBearerToken(BearerTokenT&& value) {
    m_bearerTokenHasBeenSet = true;
    m_bearerToken = std::forward<BearerTokenT>(value);
  }
  template <typename BearerTokenT = Aws::String>
  PayPalTokenResponseOutput& WithBearerToken(BearerTokenT&& value) {
    SetBearerToken(std::forward<BearerTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Unix timestamp (seconds) when the bearer token expires.</p>
   */
  inline long long GetTokenExpiry() const { return m_tokenExpiry; }
  inline bool TokenExpiryHasBeenSet() const { return m_tokenExpiryHasBeenSet; }
  inline void SetTokenExpiry(long long value) {
    m_tokenExpiryHasBeenSet = true;
    m_tokenExpiry = value;
  }
  inline PayPalTokenResponseOutput& WithTokenExpiry(long long value) {
    SetTokenExpiry(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Space-delimited OAuth2 scopes granted to the token, when PayPal returns
   * them.</p>
   */
  inline const Aws::String& GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  template <typename ScopeT = Aws::String>
  void SetScope(ScopeT&& value) {
    m_scopeHasBeenSet = true;
    m_scope = std::forward<ScopeT>(value);
  }
  template <typename ScopeT = Aws::String>
  PayPalTokenResponseOutput& WithScope(ScopeT&& value) {
    SetScope(std::forward<ScopeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The provider's PayPal environment. The bearer is valid only against this
   * environment's API: https://api-m.paypal.com for LIVE,
   * https://api-m.sandbox.paypal.com for SANDBOX.</p>
   */
  inline PayPalEnvironmentType GetEnvironment() const { return m_environment; }
  inline bool EnvironmentHasBeenSet() const { return m_environmentHasBeenSet; }
  inline void SetEnvironment(PayPalEnvironmentType value) {
    m_environmentHasBeenSet = true;
    m_environment = value;
  }
  inline PayPalTokenResponseOutput& WithEnvironment(PayPalEnvironmentType value) {
    SetEnvironment(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_bearerToken;

  long long m_tokenExpiry{0};

  Aws::String m_scope;

  PayPalEnvironmentType m_environment{PayPalEnvironmentType::NOT_SET};
  bool m_bearerTokenHasBeenSet = false;
  bool m_tokenExpiryHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_environmentHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
