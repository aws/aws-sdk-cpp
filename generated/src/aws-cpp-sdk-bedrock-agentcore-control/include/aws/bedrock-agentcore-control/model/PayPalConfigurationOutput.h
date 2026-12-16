/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/PayPalEnvironmentType.h>
#include <aws/bedrock-agentcore-control/model/Secret.h>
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
 * <p>PayPal configuration output, with the ARN of the secret that holds the client
 * secret.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/PayPalConfigurationOutput">AWS
 * API Reference</a></p>
 */
class PayPalConfigurationOutput {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API PayPalConfigurationOutput() = default;
  AWS_BEDROCKAGENTCORECONTROL_API PayPalConfigurationOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API PayPalConfigurationOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  PayPalConfigurationOutput& WithClientId(ClientIdT&& value) {
    SetClientId(std::forward<ClientIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ARN of the secret that holds the client secret.</p>
   */
  inline const Secret& GetClientSecretArn() const { return m_clientSecretArn; }
  inline bool ClientSecretArnHasBeenSet() const { return m_clientSecretArnHasBeenSet; }
  template <typename ClientSecretArnT = Secret>
  void SetClientSecretArn(ClientSecretArnT&& value) {
    m_clientSecretArnHasBeenSet = true;
    m_clientSecretArn = std::forward<ClientSecretArnT>(value);
  }
  template <typename ClientSecretArnT = Secret>
  PayPalConfigurationOutput& WithClientSecretArn(ClientSecretArnT&& value) {
    SetClientSecretArn(std::forward<ClientSecretArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The key in the secret's JSON value that holds the client secret. Present only
   * when the secret stores the client secret under a named key.</p>
   */
  inline const Aws::String& GetClientSecretJsonKey() const { return m_clientSecretJsonKey; }
  inline bool ClientSecretJsonKeyHasBeenSet() const { return m_clientSecretJsonKeyHasBeenSet; }
  template <typename ClientSecretJsonKeyT = Aws::String>
  void SetClientSecretJsonKey(ClientSecretJsonKeyT&& value) {
    m_clientSecretJsonKeyHasBeenSet = true;
    m_clientSecretJsonKey = std::forward<ClientSecretJsonKeyT>(value);
  }
  template <typename ClientSecretJsonKeyT = Aws::String>
  PayPalConfigurationOutput& WithClientSecretJsonKey(ClientSecretJsonKeyT&& value) {
    SetClientSecretJsonKey(std::forward<ClientSecretJsonKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where the client secret is stored.</p> <ul> <li> <p> <code>MANAGED</code> -
   * AgentCore stores the client secret.</p> </li> <li> <p> <code>EXTERNAL</code> -
   * The client secret is in your own Amazon Web Services Secrets Manager secret.</p>
   * </li> </ul>
   */
  inline SecretSourceType GetClientSecretSource() const { return m_clientSecretSource; }
  inline bool ClientSecretSourceHasBeenSet() const { return m_clientSecretSourceHasBeenSet; }
  inline void SetClientSecretSource(SecretSourceType value) {
    m_clientSecretSourceHasBeenSet = true;
    m_clientSecretSource = value;
  }
  inline PayPalConfigurationOutput& WithClientSecretSource(SecretSourceType value) {
    SetClientSecretSource(value);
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
  inline PayPalConfigurationOutput& WithEnvironment(PayPalEnvironmentType value) {
    SetEnvironment(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientId;

  Secret m_clientSecretArn;

  Aws::String m_clientSecretJsonKey;

  SecretSourceType m_clientSecretSource{SecretSourceType::NOT_SET};

  PayPalEnvironmentType m_environment{PayPalEnvironmentType::NOT_SET};
  bool m_clientIdHasBeenSet = false;
  bool m_clientSecretArnHasBeenSet = false;
  bool m_clientSecretJsonKeyHasBeenSet = false;
  bool m_clientSecretSourceHasBeenSet = false;
  bool m_environmentHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
