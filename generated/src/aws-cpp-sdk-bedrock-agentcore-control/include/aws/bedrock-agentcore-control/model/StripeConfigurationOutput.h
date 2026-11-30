/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/Secret.h>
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
 * <p>Stripe configuration output with secret ARNs Stripe configuration output for
 * a MANUAL provider.</p> <p>Scoped to MANUAL on purpose. A QUICK_CREATE provider
 * holds an OAuth access and refresh token and no restricted key, so it needs its
 * own output shape rather than reusing this one — sharing it would leave a caller
 * unable to tell which credential members to expect, since neither shape carries a
 * mode discriminator.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/StripeConfigurationOutput">AWS
 * API Reference</a></p>
 */
class StripeConfigurationOutput {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API StripeConfigurationOutput() = default;
  AWS_BEDROCKAGENTCORECONTROL_API StripeConfigurationOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API StripeConfigurationOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Secrets Manager ARN of the restricted key. Always present: a MANUAL provider
   * either points at the merchant's own secret (EXTERNAL) or at the service-linked
   * secret AgentCore wrote (MANAGED).</p>
   */
  inline const Secret& GetRestrictedKeyArn() const { return m_restrictedKeyArn; }
  inline bool RestrictedKeyArnHasBeenSet() const { return m_restrictedKeyArnHasBeenSet; }
  template <typename RestrictedKeyArnT = Secret>
  void SetRestrictedKeyArn(RestrictedKeyArnT&& value) {
    m_restrictedKeyArnHasBeenSet = true;
    m_restrictedKeyArn = std::forward<RestrictedKeyArnT>(value);
  }
  template <typename RestrictedKeyArnT = Secret>
  StripeConfigurationOutput& WithRestrictedKeyArn(RestrictedKeyArnT&& value) {
    SetRestrictedKeyArn(std::forward<RestrictedKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The key within the Secrets Manager secret's JSON payload that holds the
   * restricted key. Present only when the secret stores the value under a named key
   * rather than as the whole payload.</p>
   */
  inline const Aws::String& GetRestrictedKeyJsonKey() const { return m_restrictedKeyJsonKey; }
  inline bool RestrictedKeyJsonKeyHasBeenSet() const { return m_restrictedKeyJsonKeyHasBeenSet; }
  template <typename RestrictedKeyJsonKeyT = Aws::String>
  void SetRestrictedKeyJsonKey(RestrictedKeyJsonKeyT&& value) {
    m_restrictedKeyJsonKeyHasBeenSet = true;
    m_restrictedKeyJsonKey = std::forward<RestrictedKeyJsonKeyT>(value);
  }
  template <typename RestrictedKeyJsonKeyT = Aws::String>
  StripeConfigurationOutput& WithRestrictedKeyJsonKey(RestrictedKeyJsonKeyT&& value) {
    SetRestrictedKeyJsonKey(std::forward<RestrictedKeyJsonKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where the restricted key is stored: MANAGED (inline) or EXTERNAL (Secrets
   * Manager reference).</p>
   */
  inline SecretSourceType GetRestrictedKeySource() const { return m_restrictedKeySource; }
  inline bool RestrictedKeySourceHasBeenSet() const { return m_restrictedKeySourceHasBeenSet; }
  inline void SetRestrictedKeySource(SecretSourceType value) {
    m_restrictedKeySourceHasBeenSet = true;
    m_restrictedKeySource = value;
  }
  inline StripeConfigurationOutput& WithRestrictedKeySource(SecretSourceType value) {
    SetRestrictedKeySource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Stripe account the restricted key belongs to.</p> <p>Reserved, and not
   * populated yet: resolving it needs a Stripe GET /v1/account call the service does
   * not make. Treat it as server-written and immutable — no request member sets it,
   * and an update carries the stored value forward untouched. The check that a
   * rotated key still belongs to the same Stripe account is NOT implemented, so do
   * not rely on this field as a control.</p>
   */
  inline const Aws::String& GetConnectedAccountId() const { return m_connectedAccountId; }
  inline bool ConnectedAccountIdHasBeenSet() const { return m_connectedAccountIdHasBeenSet; }
  template <typename ConnectedAccountIdT = Aws::String>
  void SetConnectedAccountId(ConnectedAccountIdT&& value) {
    m_connectedAccountIdHasBeenSet = true;
    m_connectedAccountId = std::forward<ConnectedAccountIdT>(value);
  }
  template <typename ConnectedAccountIdT = Aws::String>
  StripeConfigurationOutput& WithConnectedAccountId(ConnectedAccountIdT&& value) {
    SetConnectedAccountId(std::forward<ConnectedAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Stripe publishable key stored on the provider record. Present only when the
   * merchant supplied one at create/update. Public by design, so it is echoed in
   * plaintext, not as a secret ARN.</p>
   */
  inline const Aws::String& GetPublishableKey() const { return m_publishableKey; }
  inline bool PublishableKeyHasBeenSet() const { return m_publishableKeyHasBeenSet; }
  template <typename PublishableKeyT = Aws::String>
  void SetPublishableKey(PublishableKeyT&& value) {
    m_publishableKeyHasBeenSet = true;
    m_publishableKey = std::forward<PublishableKeyT>(value);
  }
  template <typename PublishableKeyT = Aws::String>
  StripeConfigurationOutput& WithPublishableKey(PublishableKeyT&& value) {
    SetPublishableKey(std::forward<PublishableKeyT>(value));
    return *this;
  }
  ///@}
 private:
  Secret m_restrictedKeyArn;

  Aws::String m_restrictedKeyJsonKey;

  SecretSourceType m_restrictedKeySource{SecretSourceType::NOT_SET};

  Aws::String m_connectedAccountId;

  Aws::String m_publishableKey;
  bool m_restrictedKeyArnHasBeenSet = false;
  bool m_restrictedKeyJsonKeyHasBeenSet = false;
  bool m_restrictedKeySourceHasBeenSet = false;
  bool m_connectedAccountIdHasBeenSet = false;
  bool m_publishableKeyHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
