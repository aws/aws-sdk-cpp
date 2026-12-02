/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCoreControl {
namespace Model {

/**
 * <p>Represents the IAM credential type, which only the built-in
 * <code>BedrockGuardrails</code> provider uses. The structure has no fields
 * because the policy engine calls the provider with Amazon Web Services
 * credentials instead of a credential provider.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/PolicyInformationProviderIamCredentials">AWS
 * API Reference</a></p>
 */
class PolicyInformationProviderIamCredentials {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderIamCredentials() = default;
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderIamCredentials(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderIamCredentials& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
