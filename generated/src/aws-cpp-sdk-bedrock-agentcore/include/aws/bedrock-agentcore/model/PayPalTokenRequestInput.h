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
 * <p>PayPal token request parameters. This structure has no members. Set it to
 * request a short-lived PayPal OAuth 2.0 access token, which the service creates
 * from the client ID and client secret that the payment credential provider
 * stores.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/PayPalTokenRequestInput">AWS
 * API Reference</a></p>
 */
class PayPalTokenRequestInput {
 public:
  AWS_BEDROCKAGENTCORE_API PayPalTokenRequestInput() = default;
  AWS_BEDROCKAGENTCORE_API PayPalTokenRequestInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API PayPalTokenRequestInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
