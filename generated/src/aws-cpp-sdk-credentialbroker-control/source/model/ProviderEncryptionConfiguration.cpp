/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/ProviderEncryptionConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

ProviderEncryptionConfiguration::ProviderEncryptionConfiguration(JsonView jsonValue) { *this = jsonValue; }

ProviderEncryptionConfiguration& ProviderEncryptionConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("customerManaged")) {
    m_customerManaged = jsonValue.GetObject("customerManaged");
    m_customerManagedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("inheritFromPool")) {
    m_inheritFromPool = jsonValue.GetObject("inheritFromPool");
    m_inheritFromPoolHasBeenSet = true;
  }
  return *this;
}

JsonValue ProviderEncryptionConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_customerManagedHasBeenSet) {
    payload.WithObject("customerManaged", m_customerManaged.Jsonize());
  }

  if (m_inheritFromPoolHasBeenSet) {
    payload.WithObject("inheritFromPool", m_inheritFromPool.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
