/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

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
 * <p>A new URL for a third-party guardrail provider. For a provider with a default
 * URL (<code>CheckPoint</code>, <code>PromptSecurity</code>, or
 * <code>Zscaler</code>), send an empty object to return to the default
 * URL.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/UpdatedPolicyInformationProviderUrl">AWS
 * API Reference</a></p>
 */
class UpdatedPolicyInformationProviderUrl {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API UpdatedPolicyInformationProviderUrl() = default;
  AWS_BEDROCKAGENTCORECONTROL_API UpdatedPolicyInformationProviderUrl(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API UpdatedPolicyInformationProviderUrl& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The URL of your provider endpoint. For a provider with a default URL
   * (<code>CheckPoint</code>, <code>PromptSecurity</code>, or <code>Zscaler</code>),
   * omit this field to return to the default URL. The URL must use HTTPS and must
   * not include a port, and its host name must match the provider:</p> <dl>
   * <dt>CheckPoint</dt> <dd> <p> <code>api.lakera.ai</code> </p> </dd>
   * <dt>Netskope</dt> <dd> <p>A subdomain of <code>goskope.com</code> </p> </dd>
   * <dt>PromptSecurity</dt> <dd> <p>A subdomain of <code>prompt.security</code> </p>
   * </dd> <dt>Rubrik</dt> <dd> <p>A Rubrik Agent Cloud webhook host name, such as
   * <code>webhooks.air-prod.predibase.com</code> </p> </dd> <dt>Zscaler</dt> <dd>
   * <p> <code>api.zseclipse.net</code> or a regional host name such as
   * <code>api.us1.zseclipse.net</code> </p> </dd> </dl>
   */
  inline const Aws::String& GetOptionalValue() const { return m_optionalValue; }
  inline bool OptionalValueHasBeenSet() const { return m_optionalValueHasBeenSet; }
  template <typename OptionalValueT = Aws::String>
  void SetOptionalValue(OptionalValueT&& value) {
    m_optionalValueHasBeenSet = true;
    m_optionalValue = std::forward<OptionalValueT>(value);
  }
  template <typename OptionalValueT = Aws::String>
  UpdatedPolicyInformationProviderUrl& WithOptionalValue(OptionalValueT&& value) {
    SetOptionalValue(std::forward<OptionalValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_optionalValue;
  bool m_optionalValueHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
