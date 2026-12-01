/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/ApiKeyCredentialProviderConfigurationOutput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

ApiKeyCredentialProviderConfigurationOutput::ApiKeyCredentialProviderConfigurationOutput(JsonView jsonValue) { *this = jsonValue; }

ApiKeyCredentialProviderConfigurationOutput& ApiKeyCredentialProviderConfigurationOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("apiKeySecretOutput")) {
    m_apiKeySecretOutput = jsonValue.GetObject("apiKeySecretOutput");
    m_apiKeySecretOutputHasBeenSet = true;
  }
  return *this;
}

JsonValue ApiKeyCredentialProviderConfigurationOutput::Jsonize() const {
  JsonValue payload;

  if (m_apiKeySecretOutputHasBeenSet) {
    payload.WithObject("apiKeySecretOutput", m_apiKeySecretOutput.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
