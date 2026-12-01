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
 * <p>How cached tokens are encrypted at rest. Set exactly one member: a
 * customer-managed configuration must name a KMS key, and a service-managed
 * configuration takes no parameters.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/EncryptionConfiguration">AWS
 * API Reference</a></p>
 */
class EncryptionConfiguration {
 public:
  AWS_CREDENTIALBROKERCONTROL_API EncryptionConfiguration() = default;
  AWS_CREDENTIALBROKERCONTROL_API EncryptionConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API EncryptionConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Encrypt with a customer managed KMS key that you own.</p>
   */
  inline const CustomerManagedEncryption& GetCustomerManaged() const { return m_customerManaged; }
  inline bool CustomerManagedHasBeenSet() const { return m_customerManagedHasBeenSet; }
  template <typename CustomerManagedT = CustomerManagedEncryption>
  void SetCustomerManaged(CustomerManagedT&& value) {
    m_customerManagedHasBeenSet = true;
    m_customerManaged = std::forward<CustomerManagedT>(value);
  }
  template <typename CustomerManagedT = CustomerManagedEncryption>
  EncryptionConfiguration& WithCustomerManaged(CustomerManagedT&& value) {
    SetCustomerManaged(std::forward<CustomerManagedT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Encrypt with a service-owned, AWS-managed key. Carries no parameters.</p>
   */
  inline const Unit& GetServiceManaged() const { return m_serviceManaged; }
  inline bool ServiceManagedHasBeenSet() const { return m_serviceManagedHasBeenSet; }
  template <typename ServiceManagedT = Unit>
  void SetServiceManaged(ServiceManagedT&& value) {
    m_serviceManagedHasBeenSet = true;
    m_serviceManaged = std::forward<ServiceManagedT>(value);
  }
  template <typename ServiceManagedT = Unit>
  EncryptionConfiguration& WithServiceManaged(ServiceManagedT&& value) {
    SetServiceManaged(std::forward<ServiceManagedT>(value));
    return *this;
  }
  ///@}
 private:
  CustomerManagedEncryption m_customerManaged;

  Unit m_serviceManaged;
  bool m_customerManagedHasBeenSet = false;
  bool m_serviceManagedHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
