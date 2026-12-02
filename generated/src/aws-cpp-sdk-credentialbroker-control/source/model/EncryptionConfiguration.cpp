/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/EncryptionConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

EncryptionConfiguration::EncryptionConfiguration(JsonView jsonValue) { *this = jsonValue; }

EncryptionConfiguration& EncryptionConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("customerManaged")) {
    m_customerManaged = jsonValue.GetObject("customerManaged");
    m_customerManagedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("serviceManaged")) {
    m_serviceManaged = jsonValue.GetObject("serviceManaged");
    m_serviceManagedHasBeenSet = true;
  }
  return *this;
}

JsonValue EncryptionConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_customerManagedHasBeenSet) {
    payload.WithObject("customerManaged", m_customerManaged.Jsonize());
  }

  if (m_serviceManagedHasBeenSet) {
    payload.WithObject("serviceManaged", m_serviceManaged.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
