/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/SecretSource.h>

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
 * <p>Where the provider's API key is stored. Reports the ARN of the AWS Secrets
 * Manager secret holding it and whether that secret is service-owned or yours,
 * never the key itself.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/ApiKeySecretOutput">AWS
 * API Reference</a></p>
 */
class ApiKeySecretOutput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API ApiKeySecretOutput() = default;
  AWS_CREDENTIALBROKERCONTROL_API ApiKeySecretOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API ApiKeySecretOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the AWS Secrets Manager secret holding the
   * API key. Returned instead of the key itself, so reads never expose the
   * value.</p>
   */
  inline const Aws::String& GetApiKeySecretArn() const { return m_apiKeySecretArn; }
  inline bool ApiKeySecretArnHasBeenSet() const { return m_apiKeySecretArnHasBeenSet; }
  template <typename ApiKeySecretArnT = Aws::String>
  void SetApiKeySecretArn(ApiKeySecretArnT&& value) {
    m_apiKeySecretArnHasBeenSet = true;
    m_apiKeySecretArn = std::forward<ApiKeySecretArnT>(value);
  }
  template <typename ApiKeySecretArnT = Aws::String>
  ApiKeySecretOutput& WithApiKeySecretArn(ApiKeySecretArnT&& value) {
    SetApiKeySecretArn(std::forward<ApiKeySecretArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the secret holding the API key is one the service created and owns
   * (MANAGED), or one you own in AWS Secrets Manager that the service reads
   * (EXTERNAL).</p>
   */
  inline SecretSource GetApiKeySecretSource() const { return m_apiKeySecretSource; }
  inline bool ApiKeySecretSourceHasBeenSet() const { return m_apiKeySecretSourceHasBeenSet; }
  inline void SetApiKeySecretSource(SecretSource value) {
    m_apiKeySecretSourceHasBeenSet = true;
    m_apiKeySecretSource = value;
  }
  inline ApiKeySecretOutput& WithApiKeySecretSource(SecretSource value) {
    SetApiKeySecretSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The key read from the secret's JSON payload to obtain the API key. Present
   * only when the secret is one you own and holds a JSON object.</p>
   */
  inline const Aws::String& GetApiKeySecretJsonKey() const { return m_apiKeySecretJsonKey; }
  inline bool ApiKeySecretJsonKeyHasBeenSet() const { return m_apiKeySecretJsonKeyHasBeenSet; }
  template <typename ApiKeySecretJsonKeyT = Aws::String>
  void SetApiKeySecretJsonKey(ApiKeySecretJsonKeyT&& value) {
    m_apiKeySecretJsonKeyHasBeenSet = true;
    m_apiKeySecretJsonKey = std::forward<ApiKeySecretJsonKeyT>(value);
  }
  template <typename ApiKeySecretJsonKeyT = Aws::String>
  ApiKeySecretOutput& WithApiKeySecretJsonKey(ApiKeySecretJsonKeyT&& value) {
    SetApiKeySecretJsonKey(std::forward<ApiKeySecretJsonKeyT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_apiKeySecretArn;

  SecretSource m_apiKeySecretSource{SecretSource::NOT_SET};

  Aws::String m_apiKeySecretJsonKey;
  bool m_apiKeySecretArnHasBeenSet = false;
  bool m_apiKeySecretSourceHasBeenSet = false;
  bool m_apiKeySecretJsonKeyHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
