/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/SecretReference.h>
#include <aws/bedrock-agentcore-control/model/SecretSourceType.h>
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
 * <p>Stripe configuration: a restricted API key for the merchant's own Stripe
 * account. You create the restricted key in the Stripe Dashboard. The key must be
 * a restricted key (<code>rk_live_</code> or <code>rk_test_</code>); a secret key
 * (<code>sk_</code>) or a publishable key (<code>pk_</code>) is
 * rejected.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/StripeConfigurationInput">AWS
 * API Reference</a></p>
 */
class StripeConfigurationInput {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API StripeConfigurationInput() = default;
  AWS_BEDROCKAGENTCORECONTROL_API StripeConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API StripeConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The restricted key value, supplied inline. Use this when AgentCore should own
   * the secret (MANAGED): the service stores the value in a service-linked Secrets
   * Manager secret. Mutually exclusive with restrictedKeyConfig.</p>
   */
  inline const Aws::String& GetRestrictedKey() const { return m_restrictedKey; }
  inline bool RestrictedKeyHasBeenSet() const { return m_restrictedKeyHasBeenSet; }
  template <typename RestrictedKeyT = Aws::String>
  void SetRestrictedKey(RestrictedKeyT&& value) {
    m_restrictedKeyHasBeenSet = true;
    m_restrictedKey = std::forward<RestrictedKeyT>(value);
  }
  template <typename RestrictedKeyT = Aws::String>
  StripeConfigurationInput& WithRestrictedKey(RestrictedKeyT&& value) {
    SetRestrictedKey(std::forward<RestrictedKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where the restricted key is stored. If you provide <code>restrictedKey</code>
   * and omit this field, <code>MANAGED</code> is used.</p> <ul> <li> <p>
   * <code>MANAGED</code> - AgentCore stores the restricted key that you provide in
   * <code>restrictedKey</code>.</p> </li> <li> <p> <code>EXTERNAL</code> - The
   * restricted key is in your own Amazon Web Services Secrets Manager secret,
   * referenced by <code>restrictedKeyConfig</code>.</p> </li> </ul>
   */
  inline SecretSourceType GetRestrictedKeySource() const { return m_restrictedKeySource; }
  inline bool RestrictedKeySourceHasBeenSet() const { return m_restrictedKeySourceHasBeenSet; }
  inline void SetRestrictedKeySource(SecretSourceType value) {
    m_restrictedKeySourceHasBeenSet = true;
    m_restrictedKeySource = value;
  }
  inline StripeConfigurationInput& WithRestrictedKeySource(SecretSourceType value) {
    SetRestrictedKeySource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Secrets Manager reference to a restricted key the merchant owns (EXTERNAL).
   * Preferred over restrictedKey: the value never travels through this API, so it
   * stays out of the CloudTrail request body and out of shell history. Mutually
   * exclusive with restrictedKey.</p>
   */
  inline const SecretReference& GetRestrictedKeyConfig() const { return m_restrictedKeyConfig; }
  inline bool RestrictedKeyConfigHasBeenSet() const { return m_restrictedKeyConfigHasBeenSet; }
  template <typename RestrictedKeyConfigT = SecretReference>
  void SetRestrictedKeyConfig(RestrictedKeyConfigT&& value) {
    m_restrictedKeyConfigHasBeenSet = true;
    m_restrictedKeyConfig = std::forward<RestrictedKeyConfigT>(value);
  }
  template <typename RestrictedKeyConfigT = SecretReference>
  StripeConfigurationInput& WithRestrictedKeyConfig(RestrictedKeyConfigT&& value) {
    SetRestrictedKeyConfig(std::forward<RestrictedKeyConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Stripe publishable key, which begins with <code>pk_live_</code> or
   * <code>pk_test_</code>. Optional. Its mode must match the restricted key's: use
   * <code>pk_test_</code> with <code>rk_test_</code> and <code>pk_live_</code> with
   * <code>rk_live_</code>.</p>
   */
  inline const Aws::String& GetPublishableKey() const { return m_publishableKey; }
  inline bool PublishableKeyHasBeenSet() const { return m_publishableKeyHasBeenSet; }
  template <typename PublishableKeyT = Aws::String>
  void SetPublishableKey(PublishableKeyT&& value) {
    m_publishableKeyHasBeenSet = true;
    m_publishableKey = std::forward<PublishableKeyT>(value);
  }
  template <typename PublishableKeyT = Aws::String>
  StripeConfigurationInput& WithPublishableKey(PublishableKeyT&& value) {
    SetPublishableKey(std::forward<PublishableKeyT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_restrictedKey;

  SecretSourceType m_restrictedKeySource{SecretSourceType::NOT_SET};

  SecretReference m_restrictedKeyConfig;

  Aws::String m_publishableKey;
  bool m_restrictedKeyHasBeenSet = false;
  bool m_restrictedKeySourceHasBeenSet = false;
  bool m_restrictedKeyConfigHasBeenSet = false;
  bool m_publishableKeyHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
