/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/ApiKeySecretInput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

ApiKeySecretInput::ApiKeySecretInput(JsonView jsonValue) { *this = jsonValue; }

ApiKeySecretInput& ApiKeySecretInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("apiKey")) {
    m_apiKey = jsonValue.GetString("apiKey");
    m_apiKeyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("apiKeySecretReference")) {
    m_apiKeySecretReference = jsonValue.GetObject("apiKeySecretReference");
    m_apiKeySecretReferenceHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiKeySecretInput::Jsonize() const {
  JsonValue payload;

  if (m_apiKeyHasBeenSet) {
    payload.WithString("apiKey", m_apiKey);
  }

  if (m_apiKeySecretReferenceHasBeenSet) {
    payload.WithObject("apiKeySecretReference", m_apiKeySecretReference.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
