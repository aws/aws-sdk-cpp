/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/ApiKeySecretOutput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

ApiKeySecretOutput::ApiKeySecretOutput(JsonView jsonValue) { *this = jsonValue; }

ApiKeySecretOutput& ApiKeySecretOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("apiKeySecretArn")) {
    m_apiKeySecretArn = jsonValue.GetString("apiKeySecretArn");
    m_apiKeySecretArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("apiKeySecretSource")) {
    m_apiKeySecretSource = SecretSourceMapper::GetSecretSourceForName(jsonValue.GetString("apiKeySecretSource"));
    m_apiKeySecretSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("apiKeySecretJsonKey")) {
    m_apiKeySecretJsonKey = jsonValue.GetString("apiKeySecretJsonKey");
    m_apiKeySecretJsonKeyHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiKeySecretOutput::Jsonize() const {
  JsonValue payload;

  if (m_apiKeySecretArnHasBeenSet) {
    payload.WithString("apiKeySecretArn", m_apiKeySecretArn);
  }

  if (m_apiKeySecretSourceHasBeenSet) {
    payload.WithString("apiKeySecretSource", SecretSourceMapper::GetNameForSecretSource(m_apiKeySecretSource));
  }

  if (m_apiKeySecretJsonKeyHasBeenSet) {
    payload.WithString("apiKeySecretJsonKey", m_apiKeySecretJsonKey);
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
