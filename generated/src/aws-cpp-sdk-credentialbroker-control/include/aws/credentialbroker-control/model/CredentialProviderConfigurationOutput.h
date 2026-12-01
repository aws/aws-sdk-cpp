/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ApiKeyCredentialProviderConfigurationOutput.h>
#include <aws/credentialbroker-control/model/OAuthCredentialProviderConfigurationOutput.h>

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
 * <p>Type-specific output configuration. The member that is set matches the
 * provider type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/CredentialProviderConfigurationOutput">AWS
 * API Reference</a></p>
 */
class CredentialProviderConfigurationOutput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API CredentialProviderConfigurationOutput() = default;
  AWS_CREDENTIALBROKERCONTROL_API CredentialProviderConfigurationOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API CredentialProviderConfigurationOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Configuration of an OAuth credential provider.</p>
   */
  inline const OAuthCredentialProviderConfigurationOutput& GetOauthConfiguration() const { return m_oauthConfiguration; }
  inline bool OauthConfigurationHasBeenSet() const { return m_oauthConfigurationHasBeenSet; }
  template <typename OauthConfigurationT = OAuthCredentialProviderConfigurationOutput>
  void SetOauthConfiguration(OauthConfigurationT&& value) {
    m_oauthConfigurationHasBeenSet = true;
    m_oauthConfiguration = std::forward<OauthConfigurationT>(value);
  }
  template <typename OauthConfigurationT = OAuthCredentialProviderConfigurationOutput>
  CredentialProviderConfigurationOutput& WithOauthConfiguration(OauthConfigurationT&& value) {
    SetOauthConfiguration(std::forward<OauthConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of an API key credential provider, with the key reported as a
   * Secrets Manager ARN rather than a value.</p>
   */
  inline const ApiKeyCredentialProviderConfigurationOutput& GetApiKeyConfiguration() const { return m_apiKeyConfiguration; }
  inline bool ApiKeyConfigurationHasBeenSet() const { return m_apiKeyConfigurationHasBeenSet; }
  template <typename ApiKeyConfigurationT = ApiKeyCredentialProviderConfigurationOutput>
  void SetApiKeyConfiguration(ApiKeyConfigurationT&& value) {
    m_apiKeyConfigurationHasBeenSet = true;
    m_apiKeyConfiguration = std::forward<ApiKeyConfigurationT>(value);
  }
  template <typename ApiKeyConfigurationT = ApiKeyCredentialProviderConfigurationOutput>
  CredentialProviderConfigurationOutput& WithApiKeyConfiguration(ApiKeyConfigurationT&& value) {
    SetApiKeyConfiguration(std::forward<ApiKeyConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  OAuthCredentialProviderConfigurationOutput m_oauthConfiguration;

  ApiKeyCredentialProviderConfigurationOutput m_apiKeyConfiguration;
  bool m_oauthConfigurationHasBeenSet = false;
  bool m_apiKeyConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
