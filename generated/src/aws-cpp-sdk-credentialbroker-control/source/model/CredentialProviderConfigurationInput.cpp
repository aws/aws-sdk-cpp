/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/CredentialProviderConfigurationInput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

CredentialProviderConfigurationInput::CredentialProviderConfigurationInput(JsonView jsonValue) { *this = jsonValue; }

CredentialProviderConfigurationInput& CredentialProviderConfigurationInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("oauthConfiguration")) {
    m_oauthConfiguration = jsonValue.GetObject("oauthConfiguration");
    m_oauthConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("apiKeyConfiguration")) {
    m_apiKeyConfiguration = jsonValue.GetObject("apiKeyConfiguration");
    m_apiKeyConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue CredentialProviderConfigurationInput::Jsonize() const {
  JsonValue payload;

  if (m_oauthConfigurationHasBeenSet) {
    payload.WithObject("oauthConfiguration", m_oauthConfiguration.Jsonize());
  }

  if (m_apiKeyConfigurationHasBeenSet) {
    payload.WithObject("apiKeyConfiguration", m_apiKeyConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
