/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>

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
 * <p>Stripe token request. Intentionally empty: the vend takes no parameters.</p>
 * <p>The member exists because paymentTokenRequest is @required and a union needs
 * exactly one member set, so a Stripe caller has to select this one. Nothing about
 * the request varies the result.</p> <p>No requestPath: unlike Coinbase and Privy,
 * Stripe is a bearer partner, so the declared path cannot constrain anything. A
 * signature is valid only over the call it was computed for; a restricted key is
 * not, and the caller can send it to any path Stripe accepts. What limits a
 * restricted key is the scope the merchant set on it in the Stripe Dashboard.</p>
 * <p>No requestHost: there is a single Stripe host, api.stripe.com, in live and
 * test mode alike, and the mode comes from the key rather than from the
 * caller.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/StripeTokenRequestInput">AWS
 * API Reference</a></p>
 */
class StripeTokenRequestInput {
 public:
  AWS_BEDROCKAGENTCORE_API StripeTokenRequestInput() = default;
  AWS_BEDROCKAGENTCORE_API StripeTokenRequestInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API StripeTokenRequestInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
