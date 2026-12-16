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
 * <p>Stripe token request parameters. This structure has no members. Set it to
 * request the Stripe restricted key that the payment credential provider
 * stores.</p> <p>A Stripe restricted key can access only the resources that the
 * merchant granted it in the Stripe Dashboard.</p><p><h3>See Also:</h3>   <a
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
