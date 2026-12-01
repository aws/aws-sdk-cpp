/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ApiKeySecretOutput.h>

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
 * <p>Redacted API key configuration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/ApiKeyCredentialProviderConfigurationOutput">AWS
 * API Reference</a></p>
 */
class ApiKeyCredentialProviderConfigurationOutput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API ApiKeyCredentialProviderConfigurationOutput() = default;
  AWS_CREDENTIALBROKERCONTROL_API ApiKeyCredentialProviderConfigurationOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API ApiKeyCredentialProviderConfigurationOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Secret pointer and source; never the API key value.</p>
   */
  inline const ApiKeySecretOutput& GetApiKeySecretOutput() const { return m_apiKeySecretOutput; }
  inline bool ApiKeySecretOutputHasBeenSet() const { return m_apiKeySecretOutputHasBeenSet; }
  template <typename ApiKeySecretOutputT = ApiKeySecretOutput>
  void SetApiKeySecretOutput(ApiKeySecretOutputT&& value) {
    m_apiKeySecretOutputHasBeenSet = true;
    m_apiKeySecretOutput = std::forward<ApiKeySecretOutputT>(value);
  }
  template <typename ApiKeySecretOutputT = ApiKeySecretOutput>
  ApiKeyCredentialProviderConfigurationOutput& WithApiKeySecretOutput(ApiKeySecretOutputT&& value) {
    SetApiKeySecretOutput(std::forward<ApiKeySecretOutputT>(value));
    return *this;
  }
  ///@}
 private:
  ApiKeySecretOutput m_apiKeySecretOutput;
  bool m_apiKeySecretOutputHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
