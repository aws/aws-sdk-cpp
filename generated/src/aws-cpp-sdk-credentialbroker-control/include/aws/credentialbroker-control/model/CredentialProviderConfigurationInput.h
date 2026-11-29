/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ApiKeyCredentialProviderConfigurationInput.h>
#include <aws/credentialbroker-control/model/OAuthCredentialProviderConfigurationInput.h>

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
 * <p>Credential provider input configuration. Exactly one member is set based on
 * the provider type. The same shape is used for create and update: on create the
 * service requires the type-specific fields (enforced in the business layer); on
 * update every field is optional and an omitted field is left unchanged (partial
 * update).</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/CredentialProviderConfigurationInput">AWS
 * API Reference</a></p>
 */
class CredentialProviderConfigurationInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API CredentialProviderConfigurationInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API CredentialProviderConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API CredentialProviderConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>OAuth / OIDC configuration.</p>
   */
  inline const OAuthCredentialProviderConfigurationInput& GetOauthConfiguration() const { return m_oauthConfiguration; }
  inline bool OauthConfigurationHasBeenSet() const { return m_oauthConfigurationHasBeenSet; }
  template <typename OauthConfigurationT = OAuthCredentialProviderConfigurationInput>
  void SetOauthConfiguration(OauthConfigurationT&& value) {
    m_oauthConfigurationHasBeenSet = true;
    m_oauthConfiguration = std::forward<OauthConfigurationT>(value);
  }
  template <typename OauthConfigurationT = OAuthCredentialProviderConfigurationInput>
  CredentialProviderConfigurationInput& WithOauthConfiguration(OauthConfigurationT&& value) {
    SetOauthConfiguration(std::forward<OauthConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>API key configuration.</p>
   */
  inline const ApiKeyCredentialProviderConfigurationInput& GetApiKeyConfiguration() const { return m_apiKeyConfiguration; }
  inline bool ApiKeyConfigurationHasBeenSet() const { return m_apiKeyConfigurationHasBeenSet; }
  template <typename ApiKeyConfigurationT = ApiKeyCredentialProviderConfigurationInput>
  void SetApiKeyConfiguration(ApiKeyConfigurationT&& value) {
    m_apiKeyConfigurationHasBeenSet = true;
    m_apiKeyConfiguration = std::forward<ApiKeyConfigurationT>(value);
  }
  template <typename ApiKeyConfigurationT = ApiKeyCredentialProviderConfigurationInput>
  CredentialProviderConfigurationInput& WithApiKeyConfiguration(ApiKeyConfigurationT&& value) {
    SetApiKeyConfiguration(std::forward<ApiKeyConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  OAuthCredentialProviderConfigurationInput m_oauthConfiguration;

  ApiKeyCredentialProviderConfigurationInput m_apiKeyConfiguration;
  bool m_oauthConfigurationHasBeenSet = false;
  bool m_apiKeyConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
