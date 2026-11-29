/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/SecretReference.h>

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
 * <p>How the provider's API key is supplied. Set exactly one member: give the key
 * value and let the service store it in a secret it owns, or point at an AWS
 * Secrets Manager secret you already own. Either way, reads return only the ARN of
 * the secret, never the key.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/ApiKeySecretInput">AWS
 * API Reference</a></p>
 */
class ApiKeySecretInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API ApiKeySecretInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API ApiKeySecretInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API ApiKeySecretInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The API key value. The service stores it in an AWS Secrets Manager secret
   * that the service owns. Write-only: reads return only the ARN of the secret
   * holding it.</p>
   */
  inline const Aws::String& GetApiKey() const { return m_apiKey; }
  inline bool ApiKeyHasBeenSet() const { return m_apiKeyHasBeenSet; }
  template <typename ApiKeyT = Aws::String>
  void SetApiKey(ApiKeyT&& value) {
    m_apiKeyHasBeenSet = true;
    m_apiKey = std::forward<ApiKeyT>(value);
  }
  template <typename ApiKeyT = Aws::String>
  ApiKeySecretInput& WithApiKey(ApiKeyT&& value) {
    SetApiKey(std::forward<ApiKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An AWS Secrets Manager secret you own that holds the API key. The service
   * reads the key from your secret rather than storing a copy of its own.</p>
   */
  inline const SecretReference& GetApiKeySecretReference() const { return m_apiKeySecretReference; }
  inline bool ApiKeySecretReferenceHasBeenSet() const { return m_apiKeySecretReferenceHasBeenSet; }
  template <typename ApiKeySecretReferenceT = SecretReference>
  void SetApiKeySecretReference(ApiKeySecretReferenceT&& value) {
    m_apiKeySecretReferenceHasBeenSet = true;
    m_apiKeySecretReference = std::forward<ApiKeySecretReferenceT>(value);
  }
  template <typename ApiKeySecretReferenceT = SecretReference>
  ApiKeySecretInput& WithApiKeySecretReference(ApiKeySecretReferenceT&& value) {
    SetApiKeySecretReference(std::forward<ApiKeySecretReferenceT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_apiKey;

  SecretReference m_apiKeySecretReference;
  bool m_apiKeyHasBeenSet = false;
  bool m_apiKeySecretReferenceHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
