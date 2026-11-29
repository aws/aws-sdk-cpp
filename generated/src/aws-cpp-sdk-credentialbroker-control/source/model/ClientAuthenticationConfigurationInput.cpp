/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationConfigurationInput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

ClientAuthenticationConfigurationInput::ClientAuthenticationConfigurationInput(JsonView jsonValue) { *this = jsonValue; }

ClientAuthenticationConfigurationInput& ClientAuthenticationConfigurationInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("clientAuthenticationMethod")) {
    m_clientAuthenticationMethod =
        ClientAuthenticationMethodMapper::GetClientAuthenticationMethodForName(jsonValue.GetString("clientAuthenticationMethod"));
    m_clientAuthenticationMethodHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientId")) {
    m_clientId = jsonValue.GetString("clientId");
    m_clientIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientSecret")) {
    m_clientSecret = jsonValue.GetObject("clientSecret");
    m_clientSecretHasBeenSet = true;
  }
  return *this;
}

JsonValue ClientAuthenticationConfigurationInput::Jsonize() const {
  JsonValue payload;

  if (m_clientAuthenticationMethodHasBeenSet) {
    payload.WithString("clientAuthenticationMethod",
                       ClientAuthenticationMethodMapper::GetNameForClientAuthenticationMethod(m_clientAuthenticationMethod));
  }

  if (m_clientIdHasBeenSet) {
    payload.WithString("clientId", m_clientId);
  }

  if (m_clientSecretHasBeenSet) {
    payload.WithObject("clientSecret", m_clientSecret.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
