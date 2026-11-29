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
 * <p>Encryption with a KMS key that you own and manage, rather than one owned by
 * the service.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/CustomerManagedEncryption">AWS
 * API Reference</a></p>
 */
class CustomerManagedEncryption {
 public:
  AWS_CREDENTIALBROKERCONTROL_API CustomerManagedEncryption() = default;
  AWS_CREDENTIALBROKERCONTROL_API CustomerManagedEncryption(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API CustomerManagedEncryption& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Identifier of the customer-managed KMS key used to encrypt cached tokens.
   * Accepts a key ARN (<code>...:key/&lt;id&gt;</code>), an alias ARN
   * (<code>...:alias/&lt;name&gt;</code>), or a bare alias name
   * (<code>alias/&lt;name&gt;</code>). Any alias is dereferenced to its underlying
   * key ARN via <code>kms:DescribeKey</code> at create/update time, and only the
   * resolved key ARN is persisted and returned, a KMS alias is a mutable pointer, so
   * pinning the key ARN keeps the configuration stable. A bare alias name resolves
   * in the caller's own account and Region; to reference a key in a different
   * account (cross-account), supply a full key ARN or alias ARN so the account is
   * explicit.</p>
   */
  inline const Aws::String& GetKmsKeyIdentifier() const { return m_kmsKeyIdentifier; }
  inline bool KmsKeyIdentifierHasBeenSet() const { return m_kmsKeyIdentifierHasBeenSet; }
  template <typename KmsKeyIdentifierT = Aws::String>
  void SetKmsKeyIdentifier(KmsKeyIdentifierT&& value) {
    m_kmsKeyIdentifierHasBeenSet = true;
    m_kmsKeyIdentifier = std::forward<KmsKeyIdentifierT>(value);
  }
  template <typename KmsKeyIdentifierT = Aws::String>
  CustomerManagedEncryption& WithKmsKeyIdentifier(KmsKeyIdentifierT&& value) {
    SetKmsKeyIdentifier(std::forward<KmsKeyIdentifierT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_kmsKeyIdentifier;
  bool m_kmsKeyIdentifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
