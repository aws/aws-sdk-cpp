/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationMethod.h>
#include <aws/credentialbroker-control/model/ClientSecretSource.h>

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
 * <p>The client credentials this provider uses to authenticate to its
 * authorization server. The client secret is reported as an AWS Secrets Manager
 * ARN, never as a value.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/ClientAuthenticationConfigurationOutput">AWS
 * API Reference</a></p>
 */
class ClientAuthenticationConfigurationOutput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API ClientAuthenticationConfigurationOutput() = default;
  AWS_CREDENTIALBROKERCONTROL_API ClientAuthenticationConfigurationOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API ClientAuthenticationConfigurationOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>How a credential provider authenticates itself to its authorization server on
   * token requests. The authorization server decides which methods it accepts, so
   * choose the one it is configured for.</p>
   */
  inline ClientAuthenticationMethod GetClientAuthenticationMethod() const { return m_clientAuthenticationMethod; }
  inline bool ClientAuthenticationMethodHasBeenSet() const { return m_clientAuthenticationMethodHasBeenSet; }
  inline void SetClientAuthenticationMethod(ClientAuthenticationMethod value) {
    m_clientAuthenticationMethodHasBeenSet = true;
    m_clientAuthenticationMethod = value;
  }
  inline ClientAuthenticationConfigurationOutput& WithClientAuthenticationMethod(ClientAuthenticationMethod value) {
    SetClientAuthenticationMethod(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>OAuth client identifier registered with the authorization server.</p>
   */
  inline const Aws::String& GetClientId() const { return m_clientId; }
  inline bool ClientIdHasBeenSet() const { return m_clientIdHasBeenSet; }
  template <typename ClientIdT = Aws::String>
  void SetClientId(ClientIdT&& value) {
    m_clientIdHasBeenSet = true;
    m_clientId = std::forward<ClientIdT>(value);
  }
  template <typename ClientIdT = Aws::String>
  ClientAuthenticationConfigurationOutput& WithClientId(ClientIdT&& value) {
    SetClientId(std::forward<ClientIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the AWS Secrets Manager secret holding the
   * client secret. Present when clientAuthenticationMethod is CLIENT_SECRET_BASIC or
   * CLIENT_SECRET_POST; absent for a public client authenticating with NONE.</p>
   */
  inline const Aws::String& GetClientSecretArn() const { return m_clientSecretArn; }
  inline bool ClientSecretArnHasBeenSet() const { return m_clientSecretArnHasBeenSet; }
  template <typename ClientSecretArnT = Aws::String>
  void SetClientSecretArn(ClientSecretArnT&& value) {
    m_clientSecretArnHasBeenSet = true;
    m_clientSecretArn = std::forward<ClientSecretArnT>(value);
  }
  template <typename ClientSecretArnT = Aws::String>
  ClientAuthenticationConfigurationOutput& WithClientSecretArn(ClientSecretArnT&& value) {
    SetClientSecretArn(std::forward<ClientSecretArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Key to read from the secret's JSON payload. The secret value must be a JSON
   * object, and this key must be present in it; the value stored under the key is
   * used as the credential.</p>
   */
  inline const Aws::String& GetClientSecretJsonKey() const { return m_clientSecretJsonKey; }
  inline bool ClientSecretJsonKeyHasBeenSet() const { return m_clientSecretJsonKeyHasBeenSet; }
  template <typename ClientSecretJsonKeyT = Aws::String>
  void SetClientSecretJsonKey(ClientSecretJsonKeyT&& value) {
    m_clientSecretJsonKeyHasBeenSet = true;
    m_clientSecretJsonKey = std::forward<ClientSecretJsonKeyT>(value);
  }
  template <typename ClientSecretJsonKeyT = Aws::String>
  ClientAuthenticationConfigurationOutput& WithClientSecretJsonKey(ClientSecretJsonKeyT&& value) {
    SetClientSecretJsonKey(std::forward<ClientSecretJsonKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the client secret is held in a secret the service owns or in one you
   * own.</p>
   */
  inline ClientSecretSource GetClientSecretSource() const { return m_clientSecretSource; }
  inline bool ClientSecretSourceHasBeenSet() const { return m_clientSecretSourceHasBeenSet; }
  inline void SetClientSecretSource(ClientSecretSource value) {
    m_clientSecretSourceHasBeenSet = true;
    m_clientSecretSource = value;
  }
  inline ClientAuthenticationConfigurationOutput& WithClientSecretSource(ClientSecretSource value) {
    SetClientSecretSource(value);
    return *this;
  }
  ///@}
 private:
  ClientAuthenticationMethod m_clientAuthenticationMethod{ClientAuthenticationMethod::NOT_SET};

  Aws::String m_clientId;

  Aws::String m_clientSecretArn;

  Aws::String m_clientSecretJsonKey;

  ClientSecretSource m_clientSecretSource{ClientSecretSource::NOT_SET};
  bool m_clientAuthenticationMethodHasBeenSet = false;
  bool m_clientIdHasBeenSet = false;
  bool m_clientSecretArnHasBeenSet = false;
  bool m_clientSecretJsonKeyHasBeenSet = false;
  bool m_clientSecretSourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
