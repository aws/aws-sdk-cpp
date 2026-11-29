/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationMethod.h>
#include <aws/credentialbroker-control/model/ClientSecretInput.h>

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
 * <p>The OAuth client credentials a provider uses to authenticate to its
 * authorization server. Supply this when creating a provider; on update, omit it
 * to leave the existing client unchanged. Any client secret given here is
 * write-only and is never returned on reads.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/ClientAuthenticationConfigurationInput">AWS
 * API Reference</a></p>
 */
class ClientAuthenticationConfigurationInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API ClientAuthenticationConfigurationInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API ClientAuthenticationConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API ClientAuthenticationConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>How the client authenticates to its authorization server. Optional: when
   * omitted, the service defaults to CLIENT_SECRET_BASIC. CLIENT_SECRET_BASIC and
   * CLIENT_SECRET_POST both require a clientSecret; NONE is a public client that
   * sends no secret.</p>
   */
  inline ClientAuthenticationMethod GetClientAuthenticationMethod() const { return m_clientAuthenticationMethod; }
  inline bool ClientAuthenticationMethodHasBeenSet() const { return m_clientAuthenticationMethodHasBeenSet; }
  inline void SetClientAuthenticationMethod(ClientAuthenticationMethod value) {
    m_clientAuthenticationMethodHasBeenSet = true;
    m_clientAuthenticationMethod = value;
  }
  inline ClientAuthenticationConfigurationInput& WithClientAuthenticationMethod(ClientAuthenticationMethod value) {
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
  ClientAuthenticationConfigurationInput& WithClientId(ClientIdT&& value) {
    SetClientId(std::forward<ClientIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The client secret, supplied either as a value for the service to store or as
   * a reference to a secret you own. Required when clientAuthenticationMethod is
   * CLIENT_SECRET_BASIC or CLIENT_SECRET_POST, and must be omitted when it is
   * NONE.</p>
   */
  inline const ClientSecretInput& GetClientSecret() const { return m_clientSecret; }
  inline bool ClientSecretHasBeenSet() const { return m_clientSecretHasBeenSet; }
  template <typename ClientSecretT = ClientSecretInput>
  void SetClientSecret(ClientSecretT&& value) {
    m_clientSecretHasBeenSet = true;
    m_clientSecret = std::forward<ClientSecretT>(value);
  }
  template <typename ClientSecretT = ClientSecretInput>
  ClientAuthenticationConfigurationInput& WithClientSecret(ClientSecretT&& value) {
    SetClientSecret(std::forward<ClientSecretT>(value));
    return *this;
  }
  ///@}
 private:
  ClientAuthenticationMethod m_clientAuthenticationMethod{ClientAuthenticationMethod::NOT_SET};

  Aws::String m_clientId;

  ClientSecretInput m_clientSecret;
  bool m_clientAuthenticationMethodHasBeenSet = false;
  bool m_clientIdHasBeenSet = false;
  bool m_clientSecretHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
