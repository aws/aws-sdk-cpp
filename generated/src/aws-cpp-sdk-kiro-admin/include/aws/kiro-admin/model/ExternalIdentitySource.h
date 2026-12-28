/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/OIDCClaimKeys.h>
#include <aws/kiro-admin/model/SubscriptionStartType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace KiroAdmin {
namespace Model {

/**
 * <p>An external OpenID Connect (OIDC) identity provider to use as a profile's
 * identity source.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/ExternalIdentitySource">AWS
 * API Reference</a></p>
 */
class ExternalIdentitySource {
 public:
  AWS_KIROADMIN_API ExternalIdentitySource() = default;
  AWS_KIROADMIN_API ExternalIdentitySource(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API ExternalIdentitySource& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The issuer URL of the identity provider. For Microsoft Entra ID and Okta,
   * Kiro reads the user claims without extra configuration. For other providers,
   * specify <code>oidcClaimKeys</code> and set <code>subscriptionStartType</code> to
   * <code>JUST_IN_TIME</code>.</p>
   */
  inline const Aws::String& GetIssuerUrl() const { return m_issuerUrl; }
  inline bool IssuerUrlHasBeenSet() const { return m_issuerUrlHasBeenSet; }
  template <typename IssuerUrlT = Aws::String>
  void SetIssuerUrl(IssuerUrlT&& value) {
    m_issuerUrlHasBeenSet = true;
    m_issuerUrl = std::forward<IssuerUrlT>(value);
  }
  template <typename IssuerUrlT = Aws::String>
  ExternalIdentitySource& WithIssuerUrl(IssuerUrlT&& value) {
    SetIssuerUrl(std::forward<IssuerUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The client ID of the application you registered for Kiro in the identity
   * provider.</p>
   */
  inline const Aws::String& GetClientId() const { return m_clientId; }
  inline bool ClientIdHasBeenSet() const { return m_clientIdHasBeenSet; }
  template <typename ClientIdT = Aws::String>
  void SetClientId(ClientIdT&& value) {
    m_clientIdHasBeenSet = true;
    m_clientId = std::forward<ClientIdT>(value);
  }
  template <typename ClientIdT = Aws::String>
  ExternalIdentitySource& WithClientId(ClientIdT&& value) {
    SetClientId(std::forward<ClientIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How users get a Kiro subscription. The default is <code>ADMIN</code>.</p>
   * <ul> <li><code>ADMIN</code> - You subscribe users and groups with
   * CreateAssignment.</li> <li><code>JUST_IN_TIME</code> - Users are subscribed the
   * first time they sign in. Requires <code>jitSubscriptionRoleArn</code>.</li>
   * </ul>
   */
  inline SubscriptionStartType GetSubscriptionStartType() const { return m_subscriptionStartType; }
  inline bool SubscriptionStartTypeHasBeenSet() const { return m_subscriptionStartTypeHasBeenSet; }
  inline void SetSubscriptionStartType(SubscriptionStartType value) {
    m_subscriptionStartTypeHasBeenSet = true;
    m_subscriptionStartType = value;
  }
  inline ExternalIdentitySource& WithSubscriptionStartType(SubscriptionStartType value) {
    SetSubscriptionStartType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role that Kiro assumes to subscribe
   * users when they first sign in. Required when <code>subscriptionStartType</code>
   * is <code>JUST_IN_TIME</code>, and not allowed otherwise. You need
   * <code>iam:PassRole</code> permission for this role.</p>
   */
  inline const Aws::String& GetJitSubscriptionRoleArn() const { return m_jitSubscriptionRoleArn; }
  inline bool JitSubscriptionRoleArnHasBeenSet() const { return m_jitSubscriptionRoleArnHasBeenSet; }
  template <typename JitSubscriptionRoleArnT = Aws::String>
  void SetJitSubscriptionRoleArn(JitSubscriptionRoleArnT&& value) {
    m_jitSubscriptionRoleArnHasBeenSet = true;
    m_jitSubscriptionRoleArn = std::forward<JitSubscriptionRoleArnT>(value);
  }
  template <typename JitSubscriptionRoleArnT = Aws::String>
  ExternalIdentitySource& WithJitSubscriptionRoleArn(JitSubscriptionRoleArnT&& value) {
    SetJitSubscriptionRoleArn(std::forward<JitSubscriptionRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The names of the token claims Kiro reads to identify users. Required for
   * identity providers other than Microsoft Entra ID and Okta.</p>
   */
  inline const OIDCClaimKeys& GetOidcClaimKeys() const { return m_oidcClaimKeys; }
  inline bool OidcClaimKeysHasBeenSet() const { return m_oidcClaimKeysHasBeenSet; }
  template <typename OidcClaimKeysT = OIDCClaimKeys>
  void SetOidcClaimKeys(OidcClaimKeysT&& value) {
    m_oidcClaimKeysHasBeenSet = true;
    m_oidcClaimKeys = std::forward<OidcClaimKeysT>(value);
  }
  template <typename OidcClaimKeysT = OIDCClaimKeys>
  ExternalIdentitySource& WithOidcClaimKeys(OidcClaimKeysT&& value) {
    SetOidcClaimKeys(std::forward<OidcClaimKeysT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_issuerUrl;

  Aws::String m_clientId;

  SubscriptionStartType m_subscriptionStartType{SubscriptionStartType::NOT_SET};

  Aws::String m_jitSubscriptionRoleArn;

  OIDCClaimKeys m_oidcClaimKeys;
  bool m_issuerUrlHasBeenSet = false;
  bool m_clientIdHasBeenSet = false;
  bool m_subscriptionStartTypeHasBeenSet = false;
  bool m_jitSubscriptionRoleArnHasBeenSet = false;
  bool m_oidcClaimKeysHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
