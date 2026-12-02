/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationConfigurationInput.h>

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
 * <p>Settings for a provider that obtains credentials from GitHub. GitHub's OAuth
 * endpoints are known to the service, so only client credentials are
 * required.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/GithubOAuthConfigurationInput">AWS
 * API Reference</a></p>
 */
class GithubOAuthConfigurationInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API GithubOAuthConfigurationInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API GithubOAuthConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API GithubOAuthConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const ClientAuthenticationConfigurationInput& GetClientAuthenticationConfiguration() const {
    return m_clientAuthenticationConfiguration;
  }
  inline bool ClientAuthenticationConfigurationHasBeenSet() const { return m_clientAuthenticationConfigurationHasBeenSet; }
  template <typename ClientAuthenticationConfigurationT = ClientAuthenticationConfigurationInput>
  void SetClientAuthenticationConfiguration(ClientAuthenticationConfigurationT&& value) {
    m_clientAuthenticationConfigurationHasBeenSet = true;
    m_clientAuthenticationConfiguration = std::forward<ClientAuthenticationConfigurationT>(value);
  }
  template <typename ClientAuthenticationConfigurationT = ClientAuthenticationConfigurationInput>
  GithubOAuthConfigurationInput& WithClientAuthenticationConfiguration(ClientAuthenticationConfigurationT&& value) {
    SetClientAuthenticationConfiguration(std::forward<ClientAuthenticationConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  ClientAuthenticationConfigurationInput m_clientAuthenticationConfiguration;
  bool m_clientAuthenticationConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
