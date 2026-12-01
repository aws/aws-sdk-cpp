/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/AuthorizationServerMetadata.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CredentialBrokerControl {
namespace Model {

/**
 * <p>How the authorization server's OAuth endpoints are determined. Set exactly
 * one member: give a discovery URL and let the service fetch the endpoints, or
 * state the endpoints yourself. On reads, this reports the endpoints the service
 * resolved and is using.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/OAuthDiscovery">AWS
 * API Reference</a></p>
 */
class OAuthDiscovery {
 public:
  AWS_CREDENTIALBROKERCONTROL_API OAuthDiscovery() = default;
  AWS_CREDENTIALBROKERCONTROL_API OAuthDiscovery(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API OAuthDiscovery& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>URL of the authorization server's discovery document. The service fetches it
   * and resolves the endpoints from it.</p>
   */
  inline const Aws::String& GetDiscoveryUrl() const { return m_discoveryUrl; }
  inline bool DiscoveryUrlHasBeenSet() const { return m_discoveryUrlHasBeenSet; }
  template <typename DiscoveryUrlT = Aws::String>
  void SetDiscoveryUrl(DiscoveryUrlT&& value) {
    m_discoveryUrlHasBeenSet = true;
    m_discoveryUrl = std::forward<DiscoveryUrlT>(value);
  }
  template <typename DiscoveryUrlT = Aws::String>
  OAuthDiscovery& WithDiscoveryUrl(DiscoveryUrlT&& value) {
    SetDiscoveryUrl(std::forward<DiscoveryUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The authorization server's endpoints, supplied explicitly instead of
   * discovered.</p>
   */
  inline const AuthorizationServerMetadata& GetAuthorizationServerMetadata() const { return m_authorizationServerMetadata; }
  inline bool AuthorizationServerMetadataHasBeenSet() const { return m_authorizationServerMetadataHasBeenSet; }
  template <typename AuthorizationServerMetadataT = AuthorizationServerMetadata>
  void SetAuthorizationServerMetadata(AuthorizationServerMetadataT&& value) {
    m_authorizationServerMetadataHasBeenSet = true;
    m_authorizationServerMetadata = std::forward<AuthorizationServerMetadataT>(value);
  }
  template <typename AuthorizationServerMetadataT = AuthorizationServerMetadata>
  OAuthDiscovery& WithAuthorizationServerMetadata(AuthorizationServerMetadataT&& value) {
    SetAuthorizationServerMetadata(std::forward<AuthorizationServerMetadataT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_discoveryUrl;

  AuthorizationServerMetadata m_authorizationServerMetadata;
  bool m_discoveryUrlHasBeenSet = false;
  bool m_authorizationServerMetadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
