/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agent/BedrockAgent_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgent {
namespace Model {

/**
 * <p>An identity source that you want a knowledge base to trust for
 * identity-enhanced sessions. Specify exactly one of <code>identityStoreArn</code>
 * or <code>identityProviderArn</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agent-2023-06-05/TrustedIdentitySource">AWS
 * API Reference</a></p>
 */
class TrustedIdentitySource {
 public:
  AWS_BEDROCKAGENT_API TrustedIdentitySource() = default;
  AWS_BEDROCKAGENT_API TrustedIdentitySource(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENT_API TrustedIdentitySource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of an AWS IAM Identity Center identity store.
   * The knowledge base trusts sessions whose user comes from this identity
   * store.</p>
   */
  inline const Aws::String& GetIdentityStoreArn() const { return m_identityStoreArn; }
  inline bool IdentityStoreArnHasBeenSet() const { return m_identityStoreArnHasBeenSet; }
  template <typename IdentityStoreArnT = Aws::String>
  void SetIdentityStoreArn(IdentityStoreArnT&& value) {
    m_identityStoreArnHasBeenSet = true;
    m_identityStoreArn = std::forward<IdentityStoreArnT>(value);
  }
  template <typename IdentityStoreArnT = Aws::String>
  TrustedIdentitySource& WithIdentityStoreArn(IdentityStoreArnT&& value) {
    SetIdentityStoreArn(std::forward<IdentityStoreArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of an AWS Identity and Access Management (IAM)
   * Security Assertion Markup Language (SAML) or OpenID Connect (OIDC) identity
   * provider. The knowledge base trusts sessions that are federated through this
   * identity provider.</p>
   */
  inline const Aws::String& GetIdentityProviderArn() const { return m_identityProviderArn; }
  inline bool IdentityProviderArnHasBeenSet() const { return m_identityProviderArnHasBeenSet; }
  template <typename IdentityProviderArnT = Aws::String>
  void SetIdentityProviderArn(IdentityProviderArnT&& value) {
    m_identityProviderArnHasBeenSet = true;
    m_identityProviderArn = std::forward<IdentityProviderArnT>(value);
  }
  template <typename IdentityProviderArnT = Aws::String>
  TrustedIdentitySource& WithIdentityProviderArn(IdentityProviderArnT&& value) {
    SetIdentityProviderArn(std::forward<IdentityProviderArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_identityStoreArn;

  Aws::String m_identityProviderArn;
  bool m_identityStoreArnHasBeenSet = false;
  bool m_identityProviderArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgent
}  // namespace Aws
