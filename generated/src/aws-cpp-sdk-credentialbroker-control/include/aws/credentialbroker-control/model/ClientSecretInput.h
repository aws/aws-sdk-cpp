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
 * <p>How the provider's OAuth client secret is supplied. Set exactly one member:
 * give the secret value and let the service store it, or point at a Secrets
 * Manager secret you already own. Either way, reads return only the ARN of the
 * secret, never the value.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/ClientSecretInput">AWS
 * API Reference</a></p>
 */
class ClientSecretInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API ClientSecretInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API ClientSecretInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API ClientSecretInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The client secret value. The service stores it in a Secrets Manager secret
   * that it owns.</p>
   */
  inline const Aws::String& GetClientSecret() const { return m_clientSecret; }
  inline bool ClientSecretHasBeenSet() const { return m_clientSecretHasBeenSet; }
  template <typename ClientSecretT = Aws::String>
  void SetClientSecret(ClientSecretT&& value) {
    m_clientSecretHasBeenSet = true;
    m_clientSecret = std::forward<ClientSecretT>(value);
  }
  template <typename ClientSecretT = Aws::String>
  ClientSecretInput& WithClientSecret(ClientSecretT&& value) {
    SetClientSecret(std::forward<ClientSecretT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A Secrets Manager secret you own that holds the client secret.</p>
   */
  inline const SecretReference& GetClientSecretReference() const { return m_clientSecretReference; }
  inline bool ClientSecretReferenceHasBeenSet() const { return m_clientSecretReferenceHasBeenSet; }
  template <typename ClientSecretReferenceT = SecretReference>
  void SetClientSecretReference(ClientSecretReferenceT&& value) {
    m_clientSecretReferenceHasBeenSet = true;
    m_clientSecretReference = std::forward<ClientSecretReferenceT>(value);
  }
  template <typename ClientSecretReferenceT = SecretReference>
  ClientSecretInput& WithClientSecretReference(ClientSecretReferenceT&& value) {
    SetClientSecretReference(std::forward<ClientSecretReferenceT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientSecret;

  SecretReference m_clientSecretReference;
  bool m_clientSecretHasBeenSet = false;
  bool m_clientSecretReferenceHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
