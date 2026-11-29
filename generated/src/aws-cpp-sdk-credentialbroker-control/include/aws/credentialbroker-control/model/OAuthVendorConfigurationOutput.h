/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/AtlassianOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/CognitoOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/CustomOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/GithubOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/GoogleOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/LinkedinOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/MicrosoftOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/OktaOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/SalesforceOAuthConfigurationOutput.h>
#include <aws/credentialbroker-control/model/SlackOAuthConfigurationOutput.h>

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
 * <p>A provider's vendor configuration as stored. The member that is set matches
 * the provider's vendor, which is fixed at creation. Each member reports the OAuth
 * endpoints the service resolved, and reports client secrets as Secrets Manager
 * ARNs rather than values.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/OAuthVendorConfigurationOutput">AWS
 * API Reference</a></p>
 */
class OAuthVendorConfigurationOutput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API OAuthVendorConfigurationOutput() = default;
  AWS_CREDENTIALBROKERCONTROL_API OAuthVendorConfigurationOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API OAuthVendorConfigurationOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Configuration of a GitHub provider.</p>
   */
  inline const GithubOAuthConfigurationOutput& GetGithubConfiguration() const { return m_githubConfiguration; }
  inline bool GithubConfigurationHasBeenSet() const { return m_githubConfigurationHasBeenSet; }
  template <typename GithubConfigurationT = GithubOAuthConfigurationOutput>
  void SetGithubConfiguration(GithubConfigurationT&& value) {
    m_githubConfigurationHasBeenSet = true;
    m_githubConfiguration = std::forward<GithubConfigurationT>(value);
  }
  template <typename GithubConfigurationT = GithubOAuthConfigurationOutput>
  OAuthVendorConfigurationOutput& WithGithubConfiguration(GithubConfigurationT&& value) {
    SetGithubConfiguration(std::forward<GithubConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of a Google provider.</p>
   */
  inline const GoogleOAuthConfigurationOutput& GetGoogleConfiguration() const { return m_googleConfiguration; }
  inline bool GoogleConfigurationHasBeenSet() const { return m_googleConfigurationHasBeenSet; }
  template <typename GoogleConfigurationT = GoogleOAuthConfigurationOutput>
  void SetGoogleConfiguration(GoogleConfigurationT&& value) {
    m_googleConfigurationHasBeenSet = true;
    m_googleConfiguration = std::forward<GoogleConfigurationT>(value);
  }
  template <typename GoogleConfigurationT = GoogleOAuthConfigurationOutput>
  OAuthVendorConfigurationOutput& WithGoogleConfiguration(GoogleConfigurationT&& value) {
    SetGoogleConfiguration(std::forward<GoogleConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of an Amazon Cognito provider.</p>
   */
  inline const CognitoOAuthConfigurationOutput& GetCognitoConfiguration() const { return m_cognitoConfiguration; }
  inline bool CognitoConfigurationHasBeenSet() const { return m_cognitoConfigurationHasBeenSet; }
  template <typename CognitoConfigurationT = CognitoOAuthConfigurationOutput>
  void SetCognitoConfiguration(CognitoConfigurationT&& value) {
    m_cognitoConfigurationHasBeenSet = true;
    m_cognitoConfiguration = std::forward<CognitoConfigurationT>(value);
  }
  template <typename CognitoConfigurationT = CognitoOAuthConfigurationOutput>
  OAuthVendorConfigurationOutput& WithCognitoConfiguration(CognitoConfigurationT&& value) {
    SetCognitoConfiguration(std::forward<CognitoConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of a Microsoft Entra ID provider.</p>
   */
  inline const MicrosoftOAuthConfigurationOutput& GetMicrosoftConfiguration() const { return m_microsoftConfiguration; }
  inline bool MicrosoftConfigurationHasBeenSet() const { return m_microsoftConfigurationHasBeenSet; }
  template <typename MicrosoftConfigurationT = MicrosoftOAuthConfigurationOutput>
  void SetMicrosoftConfiguration(MicrosoftConfigurationT&& value) {
    m_microsoftConfigurationHasBeenSet = true;
    m_microsoftConfiguration = std::forward<MicrosoftConfigurationT>(value);
  }
  template <typename MicrosoftConfigurationT = MicrosoftOAuthConfigurationOutput>
  OAuthVendorConfigurationOutput& WithMicrosoftConfiguration(MicrosoftConfigurationT&& value) {
    SetMicrosoftConfiguration(std::forward<MicrosoftConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of an Atlassian provider.</p>
   */
  inline const AtlassianOAuthConfigurationOutput& GetAtlassianConfiguration() const { return m_atlassianConfiguration; }
  inline bool AtlassianConfigurationHasBeenSet() const { return m_atlassianConfigurationHasBeenSet; }
  template <typename AtlassianConfigurationT = AtlassianOAuthConfigurationOutput>
  void SetAtlassianConfiguration(AtlassianConfigurationT&& value) {
    m_atlassianConfigurationHasBeenSet = true;
    m_atlassianConfiguration = std::forward<AtlassianConfigurationT>(value);
  }
  template <typename AtlassianConfigurationT = AtlassianOAuthConfigurationOutput>
  OAuthVendorConfigurationOutput& WithAtlassianConfiguration(AtlassianConfigurationT&& value) {
    SetAtlassianConfiguration(std::forward<AtlassianConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of an Okta provider.</p>
   */
  inline const OktaOAuthConfigurationOutput& GetOktaConfiguration() const { return m_oktaConfiguration; }
  inline bool OktaConfigurationHasBeenSet() const { return m_oktaConfigurationHasBeenSet; }
  template <typename OktaConfigurationT = OktaOAuthConfigurationOutput>
  void SetOktaConfiguration(OktaConfigurationT&& value) {
    m_oktaConfigurationHasBeenSet = true;
    m_oktaConfiguration = std::forward<OktaConfigurationT>(value);
  }
  template <typename OktaConfigurationT = OktaOAuthConfigurationOutput>
  OAuthVendorConfigurationOutput& WithOktaConfiguration(OktaConfigurationT&& value) {
    SetOktaConfiguration(std::forward<OktaConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of a Slack provider.</p>
   */
  inline const SlackOAuthConfigurationOutput& GetSlackConfiguration() const { return m_slackConfiguration; }
  inline bool SlackConfigurationHasBeenSet() const { return m_slackConfigurationHasBeenSet; }
  template <typename SlackConfigurationT = SlackOAuthConfigurationOutput>
  void SetSlackConfiguration(SlackConfigurationT&& value) {
    m_slackConfigurationHasBeenSet = true;
    m_slackConfiguration = std::forward<SlackConfigurationT>(value);
  }
  template <typename SlackConfigurationT = SlackOAuthConfigurationOutput>
  OAuthVendorConfigurationOutput& WithSlackConfiguration(SlackConfigurationT&& value) {
    SetSlackConfiguration(std::forward<SlackConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of a Salesforce provider.</p>
   */
  inline const SalesforceOAuthConfigurationOutput& GetSalesforceConfiguration() const { return m_salesforceConfiguration; }
  inline bool SalesforceConfigurationHasBeenSet() const { return m_salesforceConfigurationHasBeenSet; }
  template <typename SalesforceConfigurationT = SalesforceOAuthConfigurationOutput>
  void SetSalesforceConfiguration(SalesforceConfigurationT&& value) {
    m_salesforceConfigurationHasBeenSet = true;
    m_salesforceConfiguration = std::forward<SalesforceConfigurationT>(value);
  }
  template <typename SalesforceConfigurationT = SalesforceOAuthConfigurationOutput>
  OAuthVendorConfigurationOutput& WithSalesforceConfiguration(SalesforceConfigurationT&& value) {
    SetSalesforceConfiguration(std::forward<SalesforceConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of a LinkedIn provider.</p>
   */
  inline const LinkedinOAuthConfigurationOutput& GetLinkedinConfiguration() const { return m_linkedinConfiguration; }
  inline bool LinkedinConfigurationHasBeenSet() const { return m_linkedinConfigurationHasBeenSet; }
  template <typename LinkedinConfigurationT = LinkedinOAuthConfigurationOutput>
  void SetLinkedinConfiguration(LinkedinConfigurationT&& value) {
    m_linkedinConfigurationHasBeenSet = true;
    m_linkedinConfiguration = std::forward<LinkedinConfigurationT>(value);
  }
  template <typename LinkedinConfigurationT = LinkedinOAuthConfigurationOutput>
  OAuthVendorConfigurationOutput& WithLinkedinConfiguration(LinkedinConfigurationT&& value) {
    SetLinkedinConfiguration(std::forward<LinkedinConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of a provider for any other OAuth authorization server.</p>
   */
  inline const CustomOAuthConfigurationOutput& GetCustomConfiguration() const { return m_customConfiguration; }
  inline bool CustomConfigurationHasBeenSet() const { return m_customConfigurationHasBeenSet; }
  template <typename CustomConfigurationT = CustomOAuthConfigurationOutput>
  void SetCustomConfiguration(CustomConfigurationT&& value) {
    m_customConfigurationHasBeenSet = true;
    m_customConfiguration = std::forward<CustomConfigurationT>(value);
  }
  template <typename CustomConfigurationT = CustomOAuthConfigurationOutput>
  OAuthVendorConfigurationOutput& WithCustomConfiguration(CustomConfigurationT&& value) {
    SetCustomConfiguration(std::forward<CustomConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  GithubOAuthConfigurationOutput m_githubConfiguration;

  GoogleOAuthConfigurationOutput m_googleConfiguration;

  CognitoOAuthConfigurationOutput m_cognitoConfiguration;

  MicrosoftOAuthConfigurationOutput m_microsoftConfiguration;

  AtlassianOAuthConfigurationOutput m_atlassianConfiguration;

  OktaOAuthConfigurationOutput m_oktaConfiguration;

  SlackOAuthConfigurationOutput m_slackConfiguration;

  SalesforceOAuthConfigurationOutput m_salesforceConfiguration;

  LinkedinOAuthConfigurationOutput m_linkedinConfiguration;

  CustomOAuthConfigurationOutput m_customConfiguration;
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
