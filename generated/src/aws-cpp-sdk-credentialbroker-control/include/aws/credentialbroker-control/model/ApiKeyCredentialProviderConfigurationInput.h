/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ApiKeySecretInput.h>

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
 * <p>API key credential provider input configuration. On create, apiKeySecretInput
 * is required (enforced by the service); on update it is optional and omitting it
 * leaves the stored secret unchanged.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/ApiKeyCredentialProviderConfigurationInput">AWS
 * API Reference</a></p>
 */
class ApiKeyCredentialProviderConfigurationInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API ApiKeyCredentialProviderConfigurationInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API ApiKeyCredentialProviderConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API ApiKeyCredentialProviderConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>API key material: a raw managed key or an external secret reference.</p>
   */
  inline const ApiKeySecretInput& GetApiKeySecretInput() const { return m_apiKeySecretInput; }
  inline bool ApiKeySecretInputHasBeenSet() const { return m_apiKeySecretInputHasBeenSet; }
  template <typename ApiKeySecretInputT = ApiKeySecretInput>
  void SetApiKeySecretInput(ApiKeySecretInputT&& value) {
    m_apiKeySecretInputHasBeenSet = true;
    m_apiKeySecretInput = std::forward<ApiKeySecretInputT>(value);
  }
  template <typename ApiKeySecretInputT = ApiKeySecretInput>
  ApiKeyCredentialProviderConfigurationInput& WithApiKeySecretInput(ApiKeySecretInputT&& value) {
    SetApiKeySecretInput(std::forward<ApiKeySecretInputT>(value));
    return *this;
  }
  ///@}
 private:
  ApiKeySecretInput m_apiKeySecretInput;
  bool m_apiKeySecretInputHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
