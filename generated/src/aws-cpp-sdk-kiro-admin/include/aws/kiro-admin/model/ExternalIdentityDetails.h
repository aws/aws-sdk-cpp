/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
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
 * <p>The external identity provider a profile uses.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/ExternalIdentityDetails">AWS
 * API Reference</a></p>
 */
class ExternalIdentityDetails {
 public:
  AWS_KIROADMIN_API ExternalIdentityDetails() = default;
  AWS_KIROADMIN_API ExternalIdentityDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API ExternalIdentityDetails& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The issuer URL of the external identity provider.</p>
   */
  inline const Aws::String& GetIssuerUrl() const { return m_issuerUrl; }
  inline bool IssuerUrlHasBeenSet() const { return m_issuerUrlHasBeenSet; }
  template <typename IssuerUrlT = Aws::String>
  void SetIssuerUrl(IssuerUrlT&& value) {
    m_issuerUrlHasBeenSet = true;
    m_issuerUrl = std::forward<IssuerUrlT>(value);
  }
  template <typename IssuerUrlT = Aws::String>
  ExternalIdentityDetails& WithIssuerUrl(IssuerUrlT&& value) {
    SetIssuerUrl(std::forward<IssuerUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The client ID of the application registered for Kiro in the identity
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
  ExternalIdentityDetails& WithClientId(ClientIdT&& value) {
    SetClientId(std::forward<ClientIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The SCIM endpoint your identity provider uses to provision users and groups
   * to Kiro.</p>
   */
  inline const Aws::String& GetScimEndpoint() const { return m_scimEndpoint; }
  inline bool ScimEndpointHasBeenSet() const { return m_scimEndpointHasBeenSet; }
  template <typename ScimEndpointT = Aws::String>
  void SetScimEndpoint(ScimEndpointT&& value) {
    m_scimEndpointHasBeenSet = true;
    m_scimEndpoint = std::forward<ScimEndpointT>(value);
  }
  template <typename ScimEndpointT = Aws::String>
  ExternalIdentityDetails& WithScimEndpoint(ScimEndpointT&& value) {
    SetScimEndpoint(std::forward<ScimEndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How users get a Kiro subscription. If this value is absent, the profile
   * behaves as <code>ADMIN</code>.</p>
   */
  inline SubscriptionStartType GetSubscriptionStartType() const { return m_subscriptionStartType; }
  inline bool SubscriptionStartTypeHasBeenSet() const { return m_subscriptionStartTypeHasBeenSet; }
  inline void SetSubscriptionStartType(SubscriptionStartType value) {
    m_subscriptionStartTypeHasBeenSet = true;
    m_subscriptionStartType = value;
  }
  inline ExternalIdentityDetails& WithSubscriptionStartType(SubscriptionStartType value) {
    SetSubscriptionStartType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role that Kiro assumes to subscribe
   * users when they first sign in.</p>
   */
  inline const Aws::String& GetJitSubscriptionRoleArn() const { return m_jitSubscriptionRoleArn; }
  inline bool JitSubscriptionRoleArnHasBeenSet() const { return m_jitSubscriptionRoleArnHasBeenSet; }
  template <typename JitSubscriptionRoleArnT = Aws::String>
  void SetJitSubscriptionRoleArn(JitSubscriptionRoleArnT&& value) {
    m_jitSubscriptionRoleArnHasBeenSet = true;
    m_jitSubscriptionRoleArn = std::forward<JitSubscriptionRoleArnT>(value);
  }
  template <typename JitSubscriptionRoleArnT = Aws::String>
  ExternalIdentityDetails& WithJitSubscriptionRoleArn(JitSubscriptionRoleArnT&& value) {
    SetJitSubscriptionRoleArn(std::forward<JitSubscriptionRoleArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_issuerUrl;

  Aws::String m_clientId;

  Aws::String m_scimEndpoint;

  SubscriptionStartType m_subscriptionStartType{SubscriptionStartType::NOT_SET};

  Aws::String m_jitSubscriptionRoleArn;
  bool m_issuerUrlHasBeenSet = false;
  bool m_clientIdHasBeenSet = false;
  bool m_scimEndpointHasBeenSet = false;
  bool m_subscriptionStartTypeHasBeenSet = false;
  bool m_jitSubscriptionRoleArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
