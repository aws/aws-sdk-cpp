/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/CustomerManagedEncryption.h>
#include <aws/credentialbroker-control/model/Unit.h>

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
 * <p>How a single credential provider's cached tokens are encrypted at rest. Set
 * exactly one member. A provider either uses its own customer-managed KMS key or
 * inherits whatever the parent pool uses; it cannot independently choose
 * service-managed encryption.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/ProviderEncryptionConfiguration">AWS
 * API Reference</a></p>
 */
class ProviderEncryptionConfiguration {
 public:
  AWS_CREDENTIALBROKERCONTROL_API ProviderEncryptionConfiguration() = default;
  AWS_CREDENTIALBROKERCONTROL_API ProviderEncryptionConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API ProviderEncryptionConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Encrypt this provider's cached tokens with a customer managed key of its own,
   * instead of the key the parent pool uses. Supply it again with a different key to
   * rotate.</p>
   */
  inline const CustomerManagedEncryption& GetCustomerManaged() const { return m_customerManaged; }
  inline bool CustomerManagedHasBeenSet() const { return m_customerManagedHasBeenSet; }
  template <typename CustomerManagedT = CustomerManagedEncryption>
  void SetCustomerManaged(CustomerManagedT&& value) {
    m_customerManagedHasBeenSet = true;
    m_customerManaged = std::forward<CustomerManagedT>(value);
  }
  template <typename CustomerManagedT = CustomerManagedEncryption>
  ProviderEncryptionConfiguration& WithCustomerManaged(CustomerManagedT&& value) {
    SetCustomerManaged(std::forward<CustomerManagedT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Inherit the parent pool's encryption configuration.</p>
   */
  inline const Unit& GetInheritFromPool() const { return m_inheritFromPool; }
  inline bool InheritFromPoolHasBeenSet() const { return m_inheritFromPoolHasBeenSet; }
  template <typename InheritFromPoolT = Unit>
  void SetInheritFromPool(InheritFromPoolT&& value) {
    m_inheritFromPoolHasBeenSet = true;
    m_inheritFromPool = std::forward<InheritFromPoolT>(value);
  }
  template <typename InheritFromPoolT = Unit>
  ProviderEncryptionConfiguration& WithInheritFromPool(InheritFromPoolT&& value) {
    SetInheritFromPool(std::forward<InheritFromPoolT>(value));
    return *this;
  }
  ///@}
 private:
  CustomerManagedEncryption m_customerManaged;

  Unit m_inheritFromPool;
  bool m_customerManagedHasBeenSet = false;
  bool m_inheritFromPoolHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
