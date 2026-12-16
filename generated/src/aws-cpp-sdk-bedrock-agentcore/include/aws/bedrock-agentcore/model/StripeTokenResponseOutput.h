/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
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
 * <p>Stripe token response, containing the restricted key and, when the payment
 * credential provider stores one, the publishable key.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/StripeTokenResponseOutput">AWS
 * API Reference</a></p>
 */
class StripeTokenResponseOutput {
 public:
  AWS_BEDROCKAGENTCORE_API StripeTokenResponseOutput() = default;
  AWS_BEDROCKAGENTCORE_API StripeTokenResponseOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API StripeTokenResponseOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Stripe restricted key that the payment credential provider stores, with
   * the <code>rk_live_</code> or <code>rk_test_</code> prefix. Send it in the
   * <code>Authorization</code> header of Stripe API requests as a bearer token.</p>
   */
  inline const Aws::String& GetBearerToken() const { return m_bearerToken; }
  inline bool BearerTokenHasBeenSet() const { return m_bearerTokenHasBeenSet; }
  template <typename BearerTokenT = Aws::String>
  void SetBearerToken(BearerTokenT&& value) {
    m_bearerTokenHasBeenSet = true;
    m_bearerToken = std::forward<BearerTokenT>(value);
  }
  template <typename BearerTokenT = Aws::String>
  StripeTokenResponseOutput& WithBearerToken(BearerTokenT&& value) {
    SetBearerToken(std::forward<BearerTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Stripe publishable key, with the <code>pk_live_</code> or
   * <code>pk_test_</code> prefix. Returned only when the payment credential provider
   * stores one. A publishable key is meant for browser code, such as the Stripe
   * Payment Element.</p>
   */
  inline const Aws::String& GetPublishableKey() const { return m_publishableKey; }
  inline bool PublishableKeyHasBeenSet() const { return m_publishableKeyHasBeenSet; }
  template <typename PublishableKeyT = Aws::String>
  void SetPublishableKey(PublishableKeyT&& value) {
    m_publishableKeyHasBeenSet = true;
    m_publishableKey = std::forward<PublishableKeyT>(value);
  }
  template <typename PublishableKeyT = Aws::String>
  StripeTokenResponseOutput& WithPublishableKey(PublishableKeyT&& value) {
    SetPublishableKey(std::forward<PublishableKeyT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_bearerToken;

  Aws::String m_publishableKey;
  bool m_bearerTokenHasBeenSet = false;
  bool m_publishableKeyHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
