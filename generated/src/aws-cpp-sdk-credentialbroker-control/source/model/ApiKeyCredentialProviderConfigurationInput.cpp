/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/ApiKeyCredentialProviderConfigurationInput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

ApiKeyCredentialProviderConfigurationInput::ApiKeyCredentialProviderConfigurationInput(JsonView jsonValue) { *this = jsonValue; }

ApiKeyCredentialProviderConfigurationInput& ApiKeyCredentialProviderConfigurationInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("apiKeySecretInput")) {
    m_apiKeySecretInput = jsonValue.GetObject("apiKeySecretInput");
    m_apiKeySecretInputHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiKeyCredentialProviderConfigurationInput::Jsonize() const {
  JsonValue payload;

  if (m_apiKeySecretInputHasBeenSet) {
    payload.WithObject("apiKeySecretInput", m_apiKeySecretInput.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
