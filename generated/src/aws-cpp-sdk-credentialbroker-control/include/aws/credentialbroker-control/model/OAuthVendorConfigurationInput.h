/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/AtlassianOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/CognitoOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/CustomOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/GithubOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/GoogleOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/LinkedinOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/MicrosoftOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/OktaOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/SalesforceOAuthConfigurationInput.h>
#include <aws/credentialbroker-control/model/SlackOAuthConfigurationInput.h>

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
 * <p>Identifies the authorization server a credential provider talks to, and
 * carries the settings that server needs. Set exactly one member; the member you
 * choose fixes the provider's vendor, which cannot be changed afterwards.
 * Well-known vendors resolve their own OAuth endpoints, so you supply only client
 * credentials and any tenant-specific detail. Use <code>customConfiguration</code>
 * for any other OAuth authorization server.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/OAuthVendorConfigurationInput">AWS
 * API Reference</a></p>
 */
class OAuthVendorConfigurationInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API OAuthVendorConfigurationInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API OAuthVendorConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API OAuthVendorConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Configuration for GitHub.</p>
   */
  inline const GithubOAuthConfigurationInput& GetGithubConfiguration() const { return m_githubConfiguration; }
  inline bool GithubConfigurationHasBeenSet() const { return m_githubConfigurationHasBeenSet; }
  template <typename GithubConfigurationT = GithubOAuthConfigurationInput>
  void SetGithubConfiguration(GithubConfigurationT&& value) {
    m_githubConfigurationHasBeenSet = true;
    m_githubConfiguration = std::forward<GithubConfigurationT>(value);
  }
  template <typename GithubConfigurationT = GithubOAuthConfigurationInput>
  OAuthVendorConfigurationInput& WithGithubConfiguration(GithubConfigurationT&& value) {
    SetGithubConfiguration(std::forward<GithubConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for Google.</p>
   */
  inline const GoogleOAuthConfigurationInput& GetGoogleConfiguration() const { return m_googleConfiguration; }
  inline bool GoogleConfigurationHasBeenSet() const { return m_googleConfigurationHasBeenSet; }
  template <typename GoogleConfigurationT = GoogleOAuthConfigurationInput>
  void SetGoogleConfiguration(GoogleConfigurationT&& value) {
    m_googleConfigurationHasBeenSet = true;
    m_googleConfiguration = std::forward<GoogleConfigurationT>(value);
  }
  template <typename GoogleConfigurationT = GoogleOAuthConfigurationInput>
  OAuthVendorConfigurationInput& WithGoogleConfiguration(GoogleConfigurationT&& value) {
    SetGoogleConfiguration(std::forward<GoogleConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for an Amazon Cognito user pool.</p>
   */
  inline const CognitoOAuthConfigurationInput& GetCognitoConfiguration() const { return m_cognitoConfiguration; }
  inline bool CognitoConfigurationHasBeenSet() const { return m_cognitoConfigurationHasBeenSet; }
  template <typename CognitoConfigurationT = CognitoOAuthConfigurationInput>
  void SetCognitoConfiguration(CognitoConfigurationT&& value) {
    m_cognitoConfigurationHasBeenSet = true;
    m_cognitoConfiguration = std::forward<CognitoConfigurationT>(value);
  }
  template <typename CognitoConfigurationT = CognitoOAuthConfigurationInput>
  OAuthVendorConfigurationInput& WithCognitoConfiguration(CognitoConfigurationT&& value) {
    SetCognitoConfiguration(std::forward<CognitoConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for Microsoft Entra ID.</p>
   */
  inline const MicrosoftOAuthConfigurationInput& GetMicrosoftConfiguration() const { return m_microsoftConfiguration; }
  inline bool MicrosoftConfigurationHasBeenSet() const { return m_microsoftConfigurationHasBeenSet; }
  template <typename MicrosoftConfigurationT = MicrosoftOAuthConfigurationInput>
  void SetMicrosoftConfiguration(MicrosoftConfigurationT&& value) {
    m_microsoftConfigurationHasBeenSet = true;
    m_microsoftConfiguration = std::forward<MicrosoftConfigurationT>(value);
  }
  template <typename MicrosoftConfigurationT = MicrosoftOAuthConfigurationInput>
  OAuthVendorConfigurationInput& WithMicrosoftConfiguration(MicrosoftConfigurationT&& value) {
    SetMicrosoftConfiguration(std::forward<MicrosoftConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for Atlassian.</p>
   */
  inline const AtlassianOAuthConfigurationInput& GetAtlassianConfiguration() const { return m_atlassianConfiguration; }
  inline bool AtlassianConfigurationHasBeenSet() const { return m_atlassianConfigurationHasBeenSet; }
  template <typename AtlassianConfigurationT = AtlassianOAuthConfigurationInput>
  void SetAtlassianConfiguration(AtlassianConfigurationT&& value) {
    m_atlassianConfigurationHasBeenSet = true;
    m_atlassianConfiguration = std::forward<AtlassianConfigurationT>(value);
  }
  template <typename AtlassianConfigurationT = AtlassianOAuthConfigurationInput>
  OAuthVendorConfigurationInput& WithAtlassianConfiguration(AtlassianConfigurationT&& value) {
    SetAtlassianConfiguration(std::forward<AtlassianConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for Okta.</p>
   */
  inline const OktaOAuthConfigurationInput& GetOktaConfiguration() const { return m_oktaConfiguration; }
  inline bool OktaConfigurationHasBeenSet() const { return m_oktaConfigurationHasBeenSet; }
  template <typename OktaConfigurationT = OktaOAuthConfigurationInput>
  void SetOktaConfiguration(OktaConfigurationT&& value) {
    m_oktaConfigurationHasBeenSet = true;
    m_oktaConfiguration = std::forward<OktaConfigurationT>(value);
  }
  template <typename OktaConfigurationT = OktaOAuthConfigurationInput>
  OAuthVendorConfigurationInput& WithOktaConfiguration(OktaConfigurationT&& value) {
    SetOktaConfiguration(std::forward<OktaConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for Slack.</p>
   */
  inline const SlackOAuthConfigurationInput& GetSlackConfiguration() const { return m_slackConfiguration; }
  inline bool SlackConfigurationHasBeenSet() const { return m_slackConfigurationHasBeenSet; }
  template <typename SlackConfigurationT = SlackOAuthConfigurationInput>
  void SetSlackConfiguration(SlackConfigurationT&& value) {
    m_slackConfigurationHasBeenSet = true;
    m_slackConfiguration = std::forward<SlackConfigurationT>(value);
  }
  template <typename SlackConfigurationT = SlackOAuthConfigurationInput>
  OAuthVendorConfigurationInput& WithSlackConfiguration(SlackConfigurationT&& value) {
    SetSlackConfiguration(std::forward<SlackConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for Salesforce.</p>
   */
  inline const SalesforceOAuthConfigurationInput& GetSalesforceConfiguration() const { return m_salesforceConfiguration; }
  inline bool SalesforceConfigurationHasBeenSet() const { return m_salesforceConfigurationHasBeenSet; }
  template <typename SalesforceConfigurationT = SalesforceOAuthConfigurationInput>
  void SetSalesforceConfiguration(SalesforceConfigurationT&& value) {
    m_salesforceConfigurationHasBeenSet = true;
    m_salesforceConfiguration = std::forward<SalesforceConfigurationT>(value);
  }
  template <typename SalesforceConfigurationT = SalesforceOAuthConfigurationInput>
  OAuthVendorConfigurationInput& WithSalesforceConfiguration(SalesforceConfigurationT&& value) {
    SetSalesforceConfiguration(std::forward<SalesforceConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for LinkedIn.</p>
   */
  inline const LinkedinOAuthConfigurationInput& GetLinkedinConfiguration() const { return m_linkedinConfiguration; }
  inline bool LinkedinConfigurationHasBeenSet() const { return m_linkedinConfigurationHasBeenSet; }
  template <typename LinkedinConfigurationT = LinkedinOAuthConfigurationInput>
  void SetLinkedinConfiguration(LinkedinConfigurationT&& value) {
    m_linkedinConfigurationHasBeenSet = true;
    m_linkedinConfiguration = std::forward<LinkedinConfigurationT>(value);
  }
  template <typename LinkedinConfigurationT = LinkedinOAuthConfigurationInput>
  OAuthVendorConfigurationInput& WithLinkedinConfiguration(LinkedinConfigurationT&& value) {
    SetLinkedinConfiguration(std::forward<LinkedinConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for any other OAuth authorization server, whose endpoints you
   * supply.</p>
   */
  inline const CustomOAuthConfigurationInput& GetCustomConfiguration() const { return m_customConfiguration; }
  inline bool CustomConfigurationHasBeenSet() const { return m_customConfigurationHasBeenSet; }
  template <typename CustomConfigurationT = CustomOAuthConfigurationInput>
  void SetCustomConfiguration(CustomConfigurationT&& value) {
    m_customConfigurationHasBeenSet = true;
    m_customConfiguration = std::forward<CustomConfigurationT>(value);
  }
  template <typename CustomConfigurationT = CustomOAuthConfigurationInput>
  OAuthVendorConfigurationInput& WithCustomConfiguration(CustomConfigurationT&& value) {
    SetCustomConfiguration(std::forward<CustomConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  GithubOAuthConfigurationInput m_githubConfiguration;

  GoogleOAuthConfigurationInput m_googleConfiguration;

  CognitoOAuthConfigurationInput m_cognitoConfiguration;

  MicrosoftOAuthConfigurationInput m_microsoftConfiguration;

  AtlassianOAuthConfigurationInput m_atlassianConfiguration;

  OktaOAuthConfigurationInput m_oktaConfiguration;

  SlackOAuthConfigurationInput m_slackConfiguration;

  SalesforceOAuthConfigurationInput m_salesforceConfiguration;

  LinkedinOAuthConfigurationInput m_linkedinConfiguration;

  CustomOAuthConfigurationInput m_customConfiguration;
  bool m_githubConfigurationHasBeenSet = false;
  bool m_googleConfigurationHasBeenSet = false;
  bool m_cognitoConfigurationHasBeenSet = false;
  bool m_microsoftConfigurationHasBeenSet = false;
  bool m_atlassianConfigurationHasBeenSet = false;
  bool m_oktaConfigurationHasBeenSet = false;
  bool m_slackConfigurationHasBeenSet = false;
  bool m_salesforceConfigurationHasBeenSet = false;
  bool m_linkedinConfigurationHasBeenSet = false;
  bool m_customConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
