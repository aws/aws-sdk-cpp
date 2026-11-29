/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>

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
 * <p>A reference to a credential held in a Secrets Manager secret that you own and
 * manage. Use this instead of supplying the credential directly, so the value
 * stays in your own secret.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/SecretReference">AWS
 * API Reference</a></p>
 */
class SecretReference {
 public:
  AWS_CREDENTIALBROKERCONTROL_API SecretReference() = default;
  AWS_CREDENTIALBROKERCONTROL_API SecretReference(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API SecretReference& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Name or Amazon Resource Name of a secret in AWS Secrets Manager that you own.
   * The secret must be in the same Region as the resource that references it, and
   * its resource policy must allow this service to read it.</p>
   */
  inline const Aws::String& GetSecretId() const { return m_secretId; }
  inline bool SecretIdHasBeenSet() const { return m_secretIdHasBeenSet; }
  template <typename SecretIdT = Aws::String>
  void SetSecretId(SecretIdT&& value) {
    m_secretIdHasBeenSet = true;
    m_secretId = std::forward<SecretIdT>(value);
  }
  template <typename SecretIdT = Aws::String>
  SecretReference& WithSecretId(SecretIdT&& value) {
    SetSecretId(std::forward<SecretIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Key to read from the secret's JSON payload. The secret value must be a JSON
   * object, and this key must be present in it; the value stored under the key is
   * used as the credential.</p>
   */
  inline const Aws::String& GetJsonKey() const { return m_jsonKey; }
  inline bool JsonKeyHasBeenSet() const { return m_jsonKeyHasBeenSet; }
  template <typename JsonKeyT = Aws::String>
  void SetJsonKey(JsonKeyT&& value) {
    m_jsonKeyHasBeenSet = true;
    m_jsonKey = std::forward<JsonKeyT>(value);
  }
  template <typename JsonKeyT = Aws::String>
  SecretReference& WithJsonKey(JsonKeyT&& value) {
    SetJsonKey(std::forward<JsonKeyT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_secretId;

  Aws::String m_jsonKey;
  bool m_secretIdHasBeenSet = false;
  bool m_jsonKeyHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
