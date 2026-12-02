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

#include <utility>

namespace Aws {
namespace CredentialBroker {
namespace Model {

/**
 */
class StartOAuthSessionRequest : public CredentialBrokerRequest {
 public:
  AWS_CREDENTIALBROKER_API StartOAuthSessionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "StartOAuthSession"; }

  AWS_CREDENTIALBROKER_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>Amazon Resource Name of the credential provider the user is granting consent
   * for.</p>
   */
  inline const Aws::String& GetCredentialProviderArn() const { return m_credentialProviderArn; }
  inline bool CredentialProviderArnHasBeenSet() const { return m_credentialProviderArnHasBeenSet; }
  template <typename CredentialProviderArnT = Aws::String>
  void SetCredentialProviderArn(CredentialProviderArnT&& value) {
    m_credentialProviderArnHasBeenSet = true;
    m_credentialProviderArn = std::forward<CredentialProviderArnT>(value);
  }
  template <typename CredentialProviderArnT = Aws::String>
  StartOAuthSessionRequest& WithCredentialProviderArn(CredentialProviderArnT&& value) {
    SetCredentialProviderArn(std::forward<CredentialProviderArnT>(value));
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
  StartOAuthSessionRequest& WithScopes(ScopesT&& value) {
    SetScopes(std::forward<ScopesT>(value));
    return *this;
  }
  template <typename ScopesT = Aws::String>
  StartOAuthSessionRequest& AddScopes(ScopesT&& value) {
    m_scopesHasBeenSet = true;
    m_scopes.emplace_back(std::forward<ScopesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL the end user's browser is returned to once they have responded to the
   * consent prompt. Must match one of the session-binding URLs allowed on the
   * provider.</p>
   */
  inline const Aws::String& GetSessionBindingUrl() const { return m_sessionBindingUrl; }
  inline bool SessionBindingUrlHasBeenSet() const { return m_sessionBindingUrlHasBeenSet; }
  template <typename SessionBindingUrlT = Aws::String>
  void SetSessionBindingUrl(SessionBindingUrlT&& value) {
    m_sessionBindingUrlHasBeenSet = true;
    m_sessionBindingUrl = std::forward<SessionBindingUrlT>(value);
  }
  template <typename SessionBindingUrlT = Aws::String>
  StartOAuthSessionRequest& WithSessionBindingUrl(SessionBindingUrlT&& value) {
    SetSessionBindingUrl(std::forward<SessionBindingUrlT>(value));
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
  StartOAuthSessionRequest& WithResources(ResourcesT&& value) {
    SetResources(std::forward<ResourcesT>(value));
    return *this;
  }
  template <typename ResourcesT = Aws::String>
  StartOAuthSessionRequest& AddResources(ResourcesT&& value) {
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
  StartOAuthSessionRequest& WithAudiences(AudiencesT&& value) {
    SetAudiences(std::forward<AudiencesT>(value));
    return *this;
  }
  template <typename AudiencesT = Aws::String>
  StartOAuthSessionRequest& AddAudiences(AudiencesT&& value) {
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
  StartOAuthSessionRequest& WithCustomParameters(CustomParametersT&& value) {
    SetCustomParameters(std::forward<CustomParametersT>(value));
    return *this;
  }
  template <typename CustomParametersKeyT = Aws::String, typename CustomParametersValueT = Aws::String>
  StartOAuthSessionRequest& AddCustomParameters(CustomParametersKeyT&& key, CustomParametersValueT&& value) {
    m_customParametersHasBeenSet = true;
    m_customParameters.emplace(std::forward<CustomParametersKeyT>(key), std::forward<CustomParametersValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An opaque string of your own that is sent back to your session-binding URL
   * unchanged. Use it to tie the response to the request you issued, so your handler
   * can reject a response it did not initiate.</p>
   */
  inline const Aws::String& GetCustomState() const { return m_customState; }
  inline bool CustomStateHasBeenSet() const { return m_customStateHasBeenSet; }
  template <typename CustomStateT = Aws::String>
  void SetCustomState(CustomStateT&& value) {
    m_customStateHasBeenSet = true;
    m_customState = std::forward<CustomStateT>(value);
  }
  template <typename CustomStateT = Aws::String>
  StartOAuthSessionRequest& WithCustomState(CustomStateT&& value) {
    SetCustomState(std::forward<CustomStateT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_credentialProviderArn;

  Aws::Vector<Aws::String> m_scopes;

  Aws::String m_sessionBindingUrl;

  Aws::Vector<Aws::String> m_resources;

  Aws::Vector<Aws::String> m_audiences;

  Aws::Map<Aws::String, Aws::String> m_customParameters;

  Aws::String m_customState;
  bool m_credentialProviderArnHasBeenSet = false;
  bool m_scopesHasBeenSet = false;
  bool m_sessionBindingUrlHasBeenSet = false;
  bool m_resourcesHasBeenSet = false;
  bool m_audiencesHasBeenSet = false;
  bool m_customParametersHasBeenSet = false;
  bool m_customStateHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBroker
}  // namespace Aws
