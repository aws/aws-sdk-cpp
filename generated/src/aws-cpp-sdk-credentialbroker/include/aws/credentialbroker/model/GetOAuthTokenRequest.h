/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/credentialbroker/CredentialBrokerRequest.h>
#include <aws/credentialbroker/CredentialBroker_EXPORTS.h>
#include <aws/credentialbroker/model/GrantType.h>

#include <utility>

namespace Aws {
namespace CredentialBroker {
namespace Model {

/**
 */
class GetOAuthTokenRequest : public CredentialBrokerRequest {
 public:
  AWS_CREDENTIALBROKER_API GetOAuthTokenRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetOAuthToken"; }

  AWS_CREDENTIALBROKER_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>Amazon Resource Name of the credential provider to obtain the token from. The
   * provider must be an OAuth provider and must be READY.</p>
   */
  inline const Aws::String& GetCredentialProviderArn() const { return m_credentialProviderArn; }
  inline bool CredentialProviderArnHasBeenSet() const { return m_credentialProviderArnHasBeenSet; }
  template <typename CredentialProviderArnT = Aws::String>
  void SetCredentialProviderArn(CredentialProviderArnT&& value) {
    m_credentialProviderArnHasBeenSet = true;
    m_credentialProviderArn = std::forward<CredentialProviderArnT>(value);
  }
  template <typename CredentialProviderArnT = Aws::String>
  GetOAuthTokenRequest& WithCredentialProviderArn(CredentialProviderArnT&& value) {
    SetCredentialProviderArn(std::forward<CredentialProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the token is obtained. Must be one of the grant types the provider
   * allows; a grant the provider does not allow is rejected.</p>
   */
  inline GrantType GetGrantType() const { return m_grantType; }
  inline bool GrantTypeHasBeenSet() const { return m_grantTypeHasBeenSet; }
  inline void SetGrantType(GrantType value) {
    m_grantTypeHasBeenSet = true;
    m_grantType = value;
  }
  inline GetOAuthTokenRequest& WithGrantType(GrantType value) {
    SetGrantType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The OAuth scopes to request from the authorization server.</p>
   */
  inline const Aws::Vector<Aws::String>& GetScopes() const { return m_scopes; }
  inline bool ScopesHasBeenSet() const { return m_scopesHasBeenSet; }
  template <typename ScopesT = Aws::Vector<Aws::String>>
  void SetScopes(ScopesT&& value) {
    m_scopesHasBeenSet = true;
    m_scopes = std::forward<ScopesT>(value);
  }
  template <typename ScopesT = Aws::Vector<Aws::String>>
  GetOAuthTokenRequest& WithScopes(ScopesT&& value) {
    SetScopes(std::forward<ScopesT>(value));
    return *this;
  }
  template <typename ScopesT = Aws::String>
  GetOAuthTokenRequest& AddScopes(ScopesT&& value) {
    m_scopesHasBeenSet = true;
    m_scopes.emplace_back(std::forward<ScopesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Resource indicators (RFC 8707) naming the APIs this token is for. Omit unless
   * the authorization server requires them.</p>
   */
  inline const Aws::Vector<Aws::String>& GetResources() const { return m_resources; }
  inline bool ResourcesHasBeenSet() const { return m_resourcesHasBeenSet; }
  template <typename ResourcesT = Aws::Vector<Aws::String>>
  void SetResources(ResourcesT&& value) {
    m_resourcesHasBeenSet = true;
    m_resources = std::forward<ResourcesT>(value);
  }
  template <typename ResourcesT = Aws::Vector<Aws::String>>
  GetOAuthTokenRequest& WithResources(ResourcesT&& value) {
    SetResources(std::forward<ResourcesT>(value));
    return *this;
  }
  template <typename ResourcesT = Aws::String>
  GetOAuthTokenRequest& AddResources(ResourcesT&& value) {
    m_resourcesHasBeenSet = true;
    m_resources.emplace_back(std::forward<ResourcesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Audience values (RFC 8693) naming the intended recipients of this token. Omit
   * unless the authorization server requires them.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAudiences() const { return m_audiences; }
  inline bool AudiencesHasBeenSet() const { return m_audiencesHasBeenSet; }
  template <typename AudiencesT = Aws::Vector<Aws::String>>
  void SetAudiences(AudiencesT&& value) {
    m_audiencesHasBeenSet = true;
    m_audiences = std::forward<AudiencesT>(value);
  }
  template <typename AudiencesT = Aws::Vector<Aws::String>>
  GetOAuthTokenRequest& WithAudiences(AudiencesT&& value) {
    SetAudiences(std::forward<AudiencesT>(value));
    return *this;
  }
  template <typename AudiencesT = Aws::String>
  GetOAuthTokenRequest& AddAudiences(AudiencesT&& value) {
    m_audiencesHasBeenSet = true;
    m_audiences.emplace_back(std::forward<AudiencesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Extra parameters to include in the request to the authorization server, for
   * vendor extensions. Added to the standard OAuth parameters; they never override
   * them.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetCustomParameters() const { return m_customParameters; }
  inline bool CustomParametersHasBeenSet() const { return m_customParametersHasBeenSet; }
  template <typename CustomParametersT = Aws::Map<Aws::String, Aws::String>>
  void SetCustomParameters(CustomParametersT&& value) {
    m_customParametersHasBeenSet = true;
    m_customParameters = std::forward<CustomParametersT>(value);
  }
  template <typename CustomParametersT = Aws::Map<Aws::String, Aws::String>>
  GetOAuthTokenRequest& WithCustomParameters(CustomParametersT&& value) {
    SetCustomParameters(std::forward<CustomParametersT>(value));
    return *this;
  }
  template <typename CustomParametersKeyT = Aws::String, typename CustomParametersValueT = Aws::String>
  GetOAuthTokenRequest& AddCustomParameters(CustomParametersKeyT&& key, CustomParametersValueT&& value) {
    m_customParametersHasBeenSet = true;
    m_customParameters.emplace(std::forward<CustomParametersKeyT>(key), std::forward<CustomParametersValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Request a new token from the authorization server even when the broker
   * already holds a valid one for this provider. Defaults to false, which returns
   * the held token when one is available.</p>
   */
  inline bool GetForceAuthentication() const { return m_forceAuthentication; }
  inline bool ForceAuthenticationHasBeenSet() const { return m_forceAuthenticationHasBeenSet; }
  inline void SetForceAuthentication(bool value) {
    m_forceAuthenticationHasBeenSet = true;
    m_forceAuthentication = value;
  }
  inline GetOAuthTokenRequest& WithForceAuthentication(bool value) {
    SetForceAuthentication(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Return the token obtained for a consent session that a user has already
   * completed. Supply the handle returned when the session was started.</p>
   */
  inline const Aws::String& GetSessionUri() const { return m_sessionUri; }
  inline bool SessionUriHasBeenSet() const { return m_sessionUriHasBeenSet; }
  template <typename SessionUriT = Aws::String>
  void SetSessionUri(SessionUriT&& value) {
    m_sessionUriHasBeenSet = true;
    m_sessionUri = std::forward<SessionUriT>(value);
  }
  template <typename SessionUriT = Aws::String>
  GetOAuthTokenRequest& WithSessionUri(SessionUriT&& value) {
    SetSessionUri(std::forward<SessionUriT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_credentialProviderArn;

  GrantType m_grantType{GrantType::NOT_SET};

  Aws::Vector<Aws::String> m_scopes;

  Aws::Vector<Aws::String> m_resources;

  Aws::Vector<Aws::String> m_audiences;

  Aws::Map<Aws::String, Aws::String> m_customParameters;

  bool m_forceAuthentication{false};

  Aws::String m_sessionUri;
  bool m_credentialProviderArnHasBeenSet = false;
  bool m_grantTypeHasBeenSet = false;
  bool m_scopesHasBeenSet = false;
  bool m_resourcesHasBeenSet = false;
  bool m_audiencesHasBeenSet = false;
  bool m_customParametersHasBeenSet = false;
  bool m_forceAuthenticationHasBeenSet = false;
  bool m_sessionUriHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBroker
}  // namespace Aws
