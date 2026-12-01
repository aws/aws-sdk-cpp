/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticConnectorActivationStatus.h>
#include <aws/workspaces/model/AgenticConnectorAuthType.h>
#include <aws/workspaces/model/AgenticConnectorOAuthConfig.h>
#include <aws/workspaces/model/AgenticConnectorServerType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {

/**
 * <p>Describes an agentic connector: a Model Context Protocol (MCP) server whose
 * tools the agent on a WorkSpace can use.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AgenticConnector">AWS
 * API Reference</a></p>
 */
class AgenticConnector {
 public:
  AWS_WORKSPACES_API AgenticConnector() = default;
  AWS_WORKSPACES_API AgenticConnector(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API AgenticConnector& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the connector.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  AgenticConnector& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the connector.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  AgenticConnector& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the connector.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  AgenticConnector& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where the connector's server runs:</p> <ul> <li> <p> <code>HOSTED</code> –
   * The server is accessed through a URL.</p> </li> <li> <p> <code>LOCAL</code> –
   * The server runs on the WorkSpace.</p> </li> </ul>
   */
  inline AgenticConnectorServerType GetServerType() const { return m_serverType; }
  inline bool ServerTypeHasBeenSet() const { return m_serverTypeHasBeenSet; }
  inline void SetServerType(AgenticConnectorServerType value) {
    m_serverTypeHasBeenSet = true;
    m_serverType = value;
  }
  inline AgenticConnector& WithServerType(AgenticConnectorServerType value) {
    SetServerType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL of a hosted connector's server.</p>
   */
  inline const Aws::String& GetUrl() const { return m_url; }
  inline bool UrlHasBeenSet() const { return m_urlHasBeenSet; }
  template <typename UrlT = Aws::String>
  void SetUrl(UrlT&& value) {
    m_urlHasBeenSet = true;
    m_url = std::forward<UrlT>(value);
  }
  template <typename UrlT = Aws::String>
  AgenticConnector& WithUrl(UrlT&& value) {
    SetUrl(std::forward<UrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The command that starts a local connector's server.</p>
   */
  inline const Aws::String& GetCommand() const { return m_command; }
  inline bool CommandHasBeenSet() const { return m_commandHasBeenSet; }
  template <typename CommandT = Aws::String>
  void SetCommand(CommandT&& value) {
    m_commandHasBeenSet = true;
    m_command = std::forward<CommandT>(value);
  }
  template <typename CommandT = Aws::String>
  AgenticConnector& WithCommand(CommandT&& value) {
    SetCommand(std::forward<CommandT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The arguments passed to a local connector's command.</p>
   */
  inline const Aws::Vector<Aws::String>& GetArgs() const { return m_args; }
  inline bool ArgsHasBeenSet() const { return m_argsHasBeenSet; }
  template <typename ArgsT = Aws::Vector<Aws::String>>
  void SetArgs(ArgsT&& value) {
    m_argsHasBeenSet = true;
    m_args = std::forward<ArgsT>(value);
  }
  template <typename ArgsT = Aws::Vector<Aws::String>>
  AgenticConnector& WithArgs(ArgsT&& value) {
    SetArgs(std::forward<ArgsT>(value));
    return *this;
  }
  template <typename ArgsT = Aws::String>
  AgenticConnector& AddArgs(ArgsT&& value) {
    m_argsHasBeenSet = true;
    m_args.emplace_back(std::forward<ArgsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the connector authenticates:</p> <ul> <li> <p> <code>OAUTH</code> – The
   * connector uses OAuth.</p> </li> <li> <p> <code>API_KEY</code> – The connector
   * uses an API key.</p> </li> <li> <p> <code>NONE</code> – The connector doesn't
   * require authentication.</p> </li> </ul>
   */
  inline AgenticConnectorAuthType GetAuthType() const { return m_authType; }
  inline bool AuthTypeHasBeenSet() const { return m_authTypeHasBeenSet; }
  inline void SetAuthType(AgenticConnectorAuthType value) {
    m_authTypeHasBeenSet = true;
    m_authType = value;
  }
  inline AgenticConnector& WithAuthType(AgenticConnectorAuthType value) {
    SetAuthType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The OAuth settings, when <code>AuthType</code> is <code>OAUTH</code>.</p>
   */
  inline const AgenticConnectorOAuthConfig& GetOAuthConfig() const { return m_oAuthConfig; }
  inline bool OAuthConfigHasBeenSet() const { return m_oAuthConfigHasBeenSet; }
  template <typename OAuthConfigT = AgenticConnectorOAuthConfig>
  void SetOAuthConfig(OAuthConfigT&& value) {
    m_oAuthConfigHasBeenSet = true;
    m_oAuthConfig = std::forward<OAuthConfigT>(value);
  }
  template <typename OAuthConfigT = AgenticConnectorOAuthConfig>
  AgenticConnector& WithOAuthConfig(OAuthConfigT&& value) {
    SetOAuthConfig(std::forward<OAuthConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the Amazon Web Services Secrets Manager
   * secret that holds the API key, when <code>AuthType</code> is
   * <code>API_KEY</code>. This field is absent when <code>AuthType</code> isn't
   * <code>API_KEY</code>.</p>
   */
  inline const Aws::String& GetApiKeySecretArn() const { return m_apiKeySecretArn; }
  inline bool ApiKeySecretArnHasBeenSet() const { return m_apiKeySecretArnHasBeenSet; }
  template <typename ApiKeySecretArnT = Aws::String>
  void SetApiKeySecretArn(ApiKeySecretArnT&& value) {
    m_apiKeySecretArnHasBeenSet = true;
    m_apiKeySecretArn = std::forward<ApiKeySecretArnT>(value);
  }
  template <typename ApiKeySecretArnT = Aws::String>
  AgenticConnector& WithApiKeySecretArn(ApiKeySecretArnT&& value) {
    SetApiKeySecretArn(std::forward<ApiKeySecretArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connector tools the agent can use. If absent, all tools not in
   * <code>BlockedTools</code> are allowed.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAllowedTools() const { return m_allowedTools; }
  inline bool AllowedToolsHasBeenSet() const { return m_allowedToolsHasBeenSet; }
  template <typename AllowedToolsT = Aws::Vector<Aws::String>>
  void SetAllowedTools(AllowedToolsT&& value) {
    m_allowedToolsHasBeenSet = true;
    m_allowedTools = std::forward<AllowedToolsT>(value);
  }
  template <typename AllowedToolsT = Aws::Vector<Aws::String>>
  AgenticConnector& WithAllowedTools(AllowedToolsT&& value) {
    SetAllowedTools(std::forward<AllowedToolsT>(value));
    return *this;
  }
  template <typename AllowedToolsT = Aws::String>
  AgenticConnector& AddAllowedTools(AllowedToolsT&& value) {
    m_allowedToolsHasBeenSet = true;
    m_allowedTools.emplace_back(std::forward<AllowedToolsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connector tools the agent can't use.</p>
   */
  inline const Aws::Vector<Aws::String>& GetBlockedTools() const { return m_blockedTools; }
  inline bool BlockedToolsHasBeenSet() const { return m_blockedToolsHasBeenSet; }
  template <typename BlockedToolsT = Aws::Vector<Aws::String>>
  void SetBlockedTools(BlockedToolsT&& value) {
    m_blockedToolsHasBeenSet = true;
    m_blockedTools = std::forward<BlockedToolsT>(value);
  }
  template <typename BlockedToolsT = Aws::Vector<Aws::String>>
  AgenticConnector& WithBlockedTools(BlockedToolsT&& value) {
    SetBlockedTools(std::forward<BlockedToolsT>(value));
    return *this;
  }
  template <typename BlockedToolsT = Aws::String>
  AgenticConnector& AddBlockedTools(BlockedToolsT&& value) {
    m_blockedToolsHasBeenSet = true;
    m_blockedTools.emplace_back(std::forward<BlockedToolsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The creation time of the connector. You might not see this field for every
   * connector.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  AgenticConnector& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the connector's activation status last changed for your
   * account. Your account doesn't see this field for a connector it has never
   * activated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  AgenticConnector& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The activation status of the connector for your account:</p> <ul> <li> <p>
   * <code>ACTIVATED</code> – You activated the connector.</p> </li> <li> <p>
   * <code>DEACTIVATED</code> – You deactivated the connector.</p> </li> <li> <p>
   * <code>PENDING</code> – The service is activating the connector.</p> </li> <li>
   * <p> <code>PENDING_DELETE</code> – The service is deactivating the connector.</p>
   * </li> <li> <p> <code>ACTIVATION_ERROR</code> – The service couldn't activate the
   * connector.</p> </li> <li> <p> <code>DEACTIVATION_ERROR</code> – The service
   * couldn't deactivate the connector.</p> </li> </ul>
   */
  inline AgenticConnectorActivationStatus GetActivationStatus() const { return m_activationStatus; }
  inline bool ActivationStatusHasBeenSet() const { return m_activationStatusHasBeenSet; }
  inline void SetActivationStatus(AgenticConnectorActivationStatus value) {
    m_activationStatusHasBeenSet = true;
    m_activationStatus = value;
  }
  inline AgenticConnector& WithActivationStatus(AgenticConnectorActivationStatus value) {
    SetActivationStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_name;

  Aws::String m_description;

  AgenticConnectorServerType m_serverType{AgenticConnectorServerType::NOT_SET};

  Aws::String m_url;

  Aws::String m_command;

  Aws::Vector<Aws::String> m_args;

  AgenticConnectorAuthType m_authType{AgenticConnectorAuthType::NOT_SET};

  AgenticConnectorOAuthConfig m_oAuthConfig;

  Aws::String m_apiKeySecretArn;

  Aws::Vector<Aws::String> m_allowedTools;

  Aws::Vector<Aws::String> m_blockedTools;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  AgenticConnectorActivationStatus m_activationStatus{AgenticConnectorActivationStatus::NOT_SET};
  bool m_idHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_serverTypeHasBeenSet = false;
  bool m_urlHasBeenSet = false;
  bool m_commandHasBeenSet = false;
  bool m_argsHasBeenSet = false;
  bool m_authTypeHasBeenSet = false;
  bool m_oAuthConfigHasBeenSet = false;
  bool m_apiKeySecretArnHasBeenSet = false;
  bool m_allowedToolsHasBeenSet = false;
  bool m_blockedToolsHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_activationStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
