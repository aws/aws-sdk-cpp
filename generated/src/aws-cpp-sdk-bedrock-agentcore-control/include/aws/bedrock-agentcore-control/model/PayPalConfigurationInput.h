/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/PayPalEnvironmentType.h>
#include <aws/bedrock-agentcore-control/model/SecretReference.h>
#include <aws/bedrock-agentcore-control/model/SecretSourceType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCoreControl {
namespace Model {

/**
 * <p>PayPal configuration: the client ID and client secret of the merchant's own
 * PayPal REST app, which you create in the PayPal Developer Dashboard. AgentCore
 * uses them to get a short-lived OAuth 2.0 access token when you request a payment
 * token.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/PayPalConfigurationInput">AWS
 * API Reference</a></p>
 */
class PayPalConfigurationInput {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API PayPalConfigurationInput() = default;
  AWS_BEDROCKAGENTCORECONTROL_API PayPalConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API PayPalConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>PayPal REST app client ID.</p>
   */
  inline const Aws::String& GetClientId() const { return m_clientId; }
  inline bool ClientIdHasBeenSet() const { return m_clientIdHasBeenSet; }
  template <typename ClientIdT = Aws::String>
  void SetClientId(ClientIdT&& value) {
    m_clientIdHasBeenSet = true;
    m_clientId = std::forward<ClientIdT>(value);
  }
  template <typename ClientIdT = Aws::String>
  PayPalConfigurationInput& WithClientId(ClientIdT&& value) {
    SetClientId(std::forward<ClientIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Inline client secret. AgentCore stores it for you (clientSecretSource
   * MANAGED). Mutually exclusive with clientSecretConfig.</p>
   */
  inline const Aws::String& GetClientSecret() const { return m_clientSecret; }
  inline bool ClientSecretHasBeenSet() const { return m_clientSecretHasBeenSet; }
  template <typename ClientSecretT = Aws::String>
  void SetClientSecret(ClientSecretT&& value) {
    m_clientSecretHasBeenSet = true;
    m_clientSecret = std::forward<ClientSecretT>(value);
  }
  template <typename ClientSecretT = Aws::String>
  PayPalConfigurationInput& WithClientSecret(ClientSecretT&& value) {
    SetClientSecret(std::forward<ClientSecretT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where the client secret is stored. If you provide <code>clientSecret</code>
   * and omit this field, <code>MANAGED</code> is used.</p> <ul> <li> <p>
   * <code>MANAGED</code> - AgentCore stores the client secret that you provide in
   * <code>clientSecret</code>.</p> </li> <li> <p> <code>EXTERNAL</code> - The client
   * secret is in your own Amazon Web Services Secrets Manager secret, referenced by
   * <code>clientSecretConfig</code>.</p> </li> </ul>
   */
  inline SecretSourceType GetClientSecretSource() const { return m_clientSecretSource; }
  inline bool ClientSecretSourceHasBeenSet() const { return m_clientSecretSourceHasBeenSet; }
  inline void SetClientSecretSource(SecretSourceType value) {
    m_clientSecretSourceHasBeenSet = true;
    m_clientSecretSource = value;
  }
  inline PayPalConfigurationInput& WithClientSecretSource(SecretSourceType value) {
    SetClientSecretSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Reference to your Secrets Manager secret that holds the client secret
   * (EXTERNAL). Mutually exclusive with clientSecret.</p>
   */
  inline const SecretReference& GetClientSecretConfig() const { return m_clientSecretConfig; }
  inline bool ClientSecretConfigHasBeenSet() const { return m_clientSecretConfigHasBeenSet; }
  template <typename ClientSecretConfigT = SecretReference>
  void SetClientSecretConfig(ClientSecretConfigT&& value) {
    m_clientSecretConfigHasBeenSet = true;
    m_clientSecretConfig = std::forward<ClientSecretConfigT>(value);
  }
  template <typename ClientSecretConfigT = SecretReference>
  PayPalConfigurationInput& WithClientSecretConfig(ClientSecretConfigT&& value) {
    SetClientSecretConfig(std::forward<ClientSecretConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The PayPal environment that the REST app belongs to.</p> <ul> <li> <p>
   * <code>LIVE</code> - The PayPal production environment.</p> </li> <li> <p>
   * <code>SANDBOX</code> - The PayPal sandbox environment, for testing.</p> </li>
   * </ul>
   */
  inline PayPalEnvironmentType GetEnvironment() const { return m_environment; }
  inline bool EnvironmentHasBeenSet() const { return m_environmentHasBeenSet; }
  inline void SetEnvironment(PayPalEnvironmentType value) {
    m_environmentHasBeenSet = true;
    m_environment = value;
  }
  inline PayPalConfigurationInput& WithEnvironment(PayPalEnvironmentType value) {
    SetEnvironment(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientId;

  Aws::String m_clientSecret;

  SecretSourceType m_clientSecretSource{SecretSourceType::NOT_SET};

  SecretReference m_clientSecretConfig;

  PayPalEnvironmentType m_environment{PayPalEnvironmentType::NOT_SET};
  bool m_clientIdHasBeenSet = false;
  bool m_clientSecretHasBeenSet = false;
  bool m_clientSecretSourceHasBeenSet = false;
  bool m_clientSecretConfigHasBeenSet = false;
  bool m_environmentHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
