/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appstream/AppStreamRequest.h>
#include <aws/appstream/AppStream_EXPORTS.h>
#include <aws/appstream/model/AccessEndpoint.h>
#include <aws/appstream/model/AgentAccessConfigForUpdate.h>
#include <aws/appstream/model/ApplicationSettings.h>
#include <aws/appstream/model/ContentRedirection.h>
#include <aws/appstream/model/NetworkOptimizerConfiguration.h>
#include <aws/appstream/model/StackAttribute.h>
#include <aws/appstream/model/StorageConnector.h>
#include <aws/appstream/model/StorageConnectorAuthentication.h>
#include <aws/appstream/model/StreamingExperienceSettings.h>
#include <aws/appstream/model/UserSetting.h>
#include <aws/appstream/model/WebAuthnRedirection.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace AppStream {
namespace Model {

/**
 */
class UpdateStackRequest : public AppStreamRequest {
 public:
  AWS_APPSTREAM_API UpdateStackRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateStack"; }

  AWS_APPSTREAM_API Aws::String SerializePayload() const override;

  AWS_APPSTREAM_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The stack name to display.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  UpdateStackRequest& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description to display.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateStackRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the stack.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateStackRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The storage connectors to enable.</p>
   */
  inline const Aws::Vector<StorageConnector>& GetStorageConnectors() const { return m_storageConnectors; }
  inline bool StorageConnectorsHasBeenSet() const { return m_storageConnectorsHasBeenSet; }
  template <typename StorageConnectorsT = Aws::Vector<StorageConnector>>
  void SetStorageConnectors(StorageConnectorsT&& value) {
    m_storageConnectorsHasBeenSet = true;
    m_storageConnectors = std::forward<StorageConnectorsT>(value);
  }
  template <typename StorageConnectorsT = Aws::Vector<StorageConnector>>
  UpdateStackRequest& WithStorageConnectors(StorageConnectorsT&& value) {
    SetStorageConnectors(std::forward<StorageConnectorsT>(value));
    return *this;
  }
  template <typename StorageConnectorsT = StorageConnector>
  UpdateStackRequest& AddStorageConnectors(StorageConnectorsT&& value) {
    m_storageConnectorsHasBeenSet = true;
    m_storageConnectors.emplace_back(std::forward<StorageConnectorsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL that users are redirected to after their streaming session ends.</p>
   */
  inline const Aws::String& GetRedirectURL() const { return m_redirectURL; }
  inline bool RedirectURLHasBeenSet() const { return m_redirectURLHasBeenSet; }
  template <typename RedirectURLT = Aws::String>
  void SetRedirectURL(RedirectURLT&& value) {
    m_redirectURLHasBeenSet = true;
    m_redirectURL = std::forward<RedirectURLT>(value);
  }
  template <typename RedirectURLT = Aws::String>
  UpdateStackRequest& WithRedirectURL(RedirectURLT&& value) {
    SetRedirectURL(std::forward<RedirectURLT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL that users are redirected to after they choose the Send Feedback
   * link. If no URL is specified, no Send Feedback link is displayed.</p>
   */
  inline const Aws::String& GetFeedbackURL() const { return m_feedbackURL; }
  inline bool FeedbackURLHasBeenSet() const { return m_feedbackURLHasBeenSet; }
  template <typename FeedbackURLT = Aws::String>
  void SetFeedbackURL(FeedbackURLT&& value) {
    m_feedbackURLHasBeenSet = true;
    m_feedbackURL = std::forward<FeedbackURLT>(value);
  }
  template <typename FeedbackURLT = Aws::String>
  UpdateStackRequest& WithFeedbackURL(FeedbackURLT&& value) {
    SetFeedbackURL(std::forward<FeedbackURLT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The stack attributes to delete.</p>
   */
  inline const Aws::Vector<StackAttribute>& GetAttributesToDelete() const { return m_attributesToDelete; }
  inline bool AttributesToDeleteHasBeenSet() const { return m_attributesToDeleteHasBeenSet; }
  template <typename AttributesToDeleteT = Aws::Vector<StackAttribute>>
  void SetAttributesToDelete(AttributesToDeleteT&& value) {
    m_attributesToDeleteHasBeenSet = true;
    m_attributesToDelete = std::forward<AttributesToDeleteT>(value);
  }
  template <typename AttributesToDeleteT = Aws::Vector<StackAttribute>>
  UpdateStackRequest& WithAttributesToDelete(AttributesToDeleteT&& value) {
    SetAttributesToDelete(std::forward<AttributesToDeleteT>(value));
    return *this;
  }
  inline UpdateStackRequest& AddAttributesToDelete(StackAttribute value) {
    m_attributesToDeleteHasBeenSet = true;
    m_attributesToDelete.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The actions that are enabled or disabled for users during their streaming
   * sessions. By default, these actions are enabled.</p>
   */
  inline const Aws::Vector<UserSetting>& GetUserSettings() const { return m_userSettings; }
  inline bool UserSettingsHasBeenSet() const { return m_userSettingsHasBeenSet; }
  template <typename UserSettingsT = Aws::Vector<UserSetting>>
  void SetUserSettings(UserSettingsT&& value) {
    m_userSettingsHasBeenSet = true;
    m_userSettings = std::forward<UserSettingsT>(value);
  }
  template <typename UserSettingsT = Aws::Vector<UserSetting>>
  UpdateStackRequest& WithUserSettings(UserSettingsT&& value) {
    SetUserSettings(std::forward<UserSettingsT>(value));
    return *this;
  }
  template <typename UserSettingsT = UserSetting>
  UpdateStackRequest& AddUserSettings(UserSettingsT&& value) {
    m_userSettingsHasBeenSet = true;
    m_userSettings.emplace_back(std::forward<UserSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The persistent application settings for users of a stack. When these settings
   * are enabled, changes that users make to applications and Windows settings are
   * automatically saved after each session and applied to the next session.</p>
   */
  inline const ApplicationSettings& GetApplicationSettings() const { return m_applicationSettings; }
  inline bool ApplicationSettingsHasBeenSet() const { return m_applicationSettingsHasBeenSet; }
  template <typename ApplicationSettingsT = ApplicationSettings>
  void SetApplicationSettings(ApplicationSettingsT&& value) {
    m_applicationSettingsHasBeenSet = true;
    m_applicationSettings = std::forward<ApplicationSettingsT>(value);
  }
  template <typename ApplicationSettingsT = ApplicationSettings>
  UpdateStackRequest& WithApplicationSettings(ApplicationSettingsT&& value) {
    SetApplicationSettings(std::forward<ApplicationSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The list of interface VPC endpoint (interface endpoint) objects. Users of the
   * stack can connect to WorkSpaces Applications only through the specified
   * endpoints.</p>
   */
  inline const Aws::Vector<AccessEndpoint>& GetAccessEndpoints() const { return m_accessEndpoints; }
  inline bool AccessEndpointsHasBeenSet() const { return m_accessEndpointsHasBeenSet; }
  template <typename AccessEndpointsT = Aws::Vector<AccessEndpoint>>
  void SetAccessEndpoints(AccessEndpointsT&& value) {
    m_accessEndpointsHasBeenSet = true;
    m_accessEndpoints = std::forward<AccessEndpointsT>(value);
  }
  template <typename AccessEndpointsT = Aws::Vector<AccessEndpoint>>
  UpdateStackRequest& WithAccessEndpoints(AccessEndpointsT&& value) {
    SetAccessEndpoints(std::forward<AccessEndpointsT>(value));
    return *this;
  }
  template <typename AccessEndpointsT = AccessEndpoint>
  UpdateStackRequest& AddAccessEndpoints(AccessEndpointsT&& value) {
    m_accessEndpointsHasBeenSet = true;
    m_accessEndpoints.emplace_back(std::forward<AccessEndpointsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The domains where WorkSpaces Applications streaming sessions can be embedded
   * in an iframe. You must approve the domains that you want to host embedded
   * WorkSpaces Applications streaming sessions. </p>
   */
  inline const Aws::Vector<Aws::String>& GetEmbedHostDomains() const { return m_embedHostDomains; }
  inline bool EmbedHostDomainsHasBeenSet() const { return m_embedHostDomainsHasBeenSet; }
  template <typename EmbedHostDomainsT = Aws::Vector<Aws::String>>
  void SetEmbedHostDomains(EmbedHostDomainsT&& value) {
    m_embedHostDomainsHasBeenSet = true;
    m_embedHostDomains = std::forward<EmbedHostDomainsT>(value);
  }
  template <typename EmbedHostDomainsT = Aws::Vector<Aws::String>>
  UpdateStackRequest& WithEmbedHostDomains(EmbedHostDomainsT&& value) {
    SetEmbedHostDomains(std::forward<EmbedHostDomainsT>(value));
    return *this;
  }
  template <typename EmbedHostDomainsT = Aws::String>
  UpdateStackRequest& AddEmbedHostDomains(EmbedHostDomainsT&& value) {
    m_embedHostDomainsHasBeenSet = true;
    m_embedHostDomains.emplace_back(std::forward<EmbedHostDomainsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The streaming protocol you want your stack to prefer. This can be UDP or TCP.
   * Currently, UDP is only supported in the Windows native client.</p>
   */
  inline const StreamingExperienceSettings& GetStreamingExperienceSettings() const { return m_streamingExperienceSettings; }
  inline bool StreamingExperienceSettingsHasBeenSet() const { return m_streamingExperienceSettingsHasBeenSet; }
  template <typename StreamingExperienceSettingsT = StreamingExperienceSettings>
  void SetStreamingExperienceSettings(StreamingExperienceSettingsT&& value) {
    m_streamingExperienceSettingsHasBeenSet = true;
    m_streamingExperienceSettings = std::forward<StreamingExperienceSettingsT>(value);
  }
  template <typename StreamingExperienceSettingsT = StreamingExperienceSettings>
  UpdateStackRequest& WithStreamingExperienceSettings(StreamingExperienceSettingsT&& value) {
    SetStreamingExperienceSettings(std::forward<StreamingExperienceSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for bidirectional URL redirection between the streaming session
   * and the local client. Use HostToClient to redirect URLs from the remote desktop
   * to the local browser.</p>
   */
  inline const ContentRedirection& GetContentRedirection() const { return m_contentRedirection; }
  inline bool ContentRedirectionHasBeenSet() const { return m_contentRedirectionHasBeenSet; }
  template <typename ContentRedirectionT = ContentRedirection>
  void SetContentRedirection(ContentRedirectionT&& value) {
    m_contentRedirectionHasBeenSet = true;
    m_contentRedirection = std::forward<ContentRedirectionT>(value);
  }
  template <typename ContentRedirectionT = ContentRedirection>
  UpdateStackRequest& WithContentRedirection(ContentRedirectionT&& value) {
    SetContentRedirection(std::forward<ContentRedirectionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for WebAuthn redirection between the streaming session and the
   * user's local device. Use ProcessCompatibilityList to specify which processes can
   * use WebAuthn redirection on Windows fleets. To remove WebAuthn redirection, use
   * AttributesToDelete with the WEB_AUTHN_REDIRECTION value.</p>
   */
  inline const WebAuthnRedirection& GetWebAuthnRedirection() const { return m_webAuthnRedirection; }
  inline bool WebAuthnRedirectionHasBeenSet() const { return m_webAuthnRedirectionHasBeenSet; }
  template <typename WebAuthnRedirectionT = WebAuthnRedirection>
  void SetWebAuthnRedirection(WebAuthnRedirectionT&& value) {
    m_webAuthnRedirectionHasBeenSet = true;
    m_webAuthnRedirection = std::forward<WebAuthnRedirectionT>(value);
  }
  template <typename WebAuthnRedirectionT = WebAuthnRedirection>
  UpdateStackRequest& WithWebAuthnRedirection(WebAuthnRedirectionT&& value) {
    SetWebAuthnRedirection(std::forward<WebAuthnRedirectionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration for agent access on the stack. Specify this to update agent
   * access settings. To remove agent access, use AttributesToDelete with the
   * AGENT_ACCESS_CONFIG value.</p>
   */
  inline const AgentAccessConfigForUpdate& GetAgentAccessConfig() const { return m_agentAccessConfig; }
  inline bool AgentAccessConfigHasBeenSet() const { return m_agentAccessConfigHasBeenSet; }
  template <typename AgentAccessConfigT = AgentAccessConfigForUpdate>
  void SetAgentAccessConfig(AgentAccessConfigT&& value) {
    m_agentAccessConfigHasBeenSet = true;
    m_agentAccessConfig = std::forward<AgentAccessConfigT>(value);
  }
  template <typename AgentAccessConfigT = AgentAccessConfigForUpdate>
  UpdateStackRequest& WithAgentAccessConfig(AgentAccessConfigT&& value) {
    SetAgentAccessConfig(std::forward<AgentAccessConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether users' cloud storage authentication persists across
   * streaming sessions. When you specify FORCE_REAUTHENTICATION, WorkSpaces
   * Applications removes the stored authentication for the stack's OneDrive and
   * Google Drive connectors when a user's session ends. The user links their cloud
   * storage again on their next session. To clear this attribute, add
   * STORAGE_CONNECTOR_AUTHENTICATION to AttributesToDelete.</p>
   */
  inline StorageConnectorAuthentication GetStorageConnectorAuthentication() const { return m_storageConnectorAuthentication; }
  inline bool StorageConnectorAuthenticationHasBeenSet() const { return m_storageConnectorAuthenticationHasBeenSet; }
  inline void SetStorageConnectorAuthentication(StorageConnectorAuthentication value) {
    m_storageConnectorAuthenticationHasBeenSet = true;
    m_storageConnectorAuthentication = value;
  }
  inline UpdateStackRequest& WithStorageConnectorAuthentication(StorageConnectorAuthentication value) {
    SetStorageConnectorAuthentication(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The network optimization configuration for the stack. If you omit this
   * parameter, the current configuration is unchanged. To return the stack to the
   * AWS default, use AttributesToDelete with the NETWORK_OPTIMIZER_CONFIGURATION
   * value.</p>
   */
  inline const NetworkOptimizerConfiguration& GetNetworkOptimizerConfiguration() const { return m_networkOptimizerConfiguration; }
  inline bool NetworkOptimizerConfigurationHasBeenSet() const { return m_networkOptimizerConfigurationHasBeenSet; }
  template <typename NetworkOptimizerConfigurationT = NetworkOptimizerConfiguration>
  void SetNetworkOptimizerConfiguration(NetworkOptimizerConfigurationT&& value) {
    m_networkOptimizerConfigurationHasBeenSet = true;
    m_networkOptimizerConfiguration = std::forward<NetworkOptimizerConfigurationT>(value);
  }
  template <typename NetworkOptimizerConfigurationT = NetworkOptimizerConfiguration>
  UpdateStackRequest& WithNetworkOptimizerConfiguration(NetworkOptimizerConfigurationT&& value) {
    SetNetworkOptimizerConfiguration(std::forward<NetworkOptimizerConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_displayName;

  Aws::String m_description;

  Aws::String m_name;

  Aws::Vector<StorageConnector> m_storageConnectors;

  Aws::String m_redirectURL;

  Aws::String m_feedbackURL;

  Aws::Vector<StackAttribute> m_attributesToDelete;

  Aws::Vector<UserSetting> m_userSettings;

  ApplicationSettings m_applicationSettings;

  Aws::Vector<AccessEndpoint> m_accessEndpoints;

  Aws::Vector<Aws::String> m_embedHostDomains;

  StreamingExperienceSettings m_streamingExperienceSettings;

  ContentRedirection m_contentRedirection;

  WebAuthnRedirection m_webAuthnRedirection;

  AgentAccessConfigForUpdate m_agentAccessConfig;

  StorageConnectorAuthentication m_storageConnectorAuthentication{StorageConnectorAuthentication::NOT_SET};

  NetworkOptimizerConfiguration m_networkOptimizerConfiguration;
  bool m_displayNameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_storageConnectorsHasBeenSet = false;
  bool m_redirectURLHasBeenSet = false;
  bool m_feedbackURLHasBeenSet = false;
  bool m_attributesToDeleteHasBeenSet = false;
  bool m_userSettingsHasBeenSet = false;
  bool m_applicationSettingsHasBeenSet = false;
  bool m_accessEndpointsHasBeenSet = false;
  bool m_embedHostDomainsHasBeenSet = false;
  bool m_streamingExperienceSettingsHasBeenSet = false;
  bool m_contentRedirectionHasBeenSet = false;
  bool m_webAuthnRedirectionHasBeenSet = false;
  bool m_agentAccessConfigHasBeenSet = false;
  bool m_storageConnectorAuthenticationHasBeenSet = false;
  bool m_networkOptimizerConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppStream
}  // namespace Aws
