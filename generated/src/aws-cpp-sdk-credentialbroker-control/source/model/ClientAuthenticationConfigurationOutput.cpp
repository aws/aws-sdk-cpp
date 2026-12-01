/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationConfigurationOutput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

ClientAuthenticationConfigurationOutput::ClientAuthenticationConfigurationOutput(JsonView jsonValue) { *this = jsonValue; }

ClientAuthenticationConfigurationOutput& ClientAuthenticationConfigurationOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("clientAuthenticationMethod")) {
    m_clientAuthenticationMethod =
        ClientAuthenticationMethodMapper::GetClientAuthenticationMethodForName(jsonValue.GetString("clientAuthenticationMethod"));
    m_clientAuthenticationMethodHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientId")) {
    m_clientId = jsonValue.GetString("clientId");
    m_clientIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientSecretArn")) {
    m_clientSecretArn = jsonValue.GetString("clientSecretArn");
    m_clientSecretArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientSecretJsonKey")) {
    m_clientSecretJsonKey = jsonValue.GetString("clientSecretJsonKey");
    m_clientSecretJsonKeyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientSecretSource")) {
    m_clientSecretSource = ClientSecretSourceMapper::GetClientSecretSourceForName(jsonValue.GetString("clientSecretSource"));
    m_clientSecretSourceHasBeenSet = true;
  }
  return *this;
}

JsonValue ClientAuthenticationConfigurationOutput::Jsonize() const {
  JsonValue payload;

  if (m_clientAuthenticationMethodHasBeenSet) {
    payload.WithString("clientAuthenticationMethod",
                       ClientAuthenticationMethodMapper::GetNameForClientAuthenticationMethod(m_clientAuthenticationMethod));
  }

  if (m_clientIdHasBeenSet) {
    payload.WithString("clientId", m_clientId);
  }

  if (m_clientSecretArnHasBeenSet) {
    payload.WithString("clientSecretArn", m_clientSecretArn);
  }

  if (m_clientSecretJsonKeyHasBeenSet) {
    payload.WithString("clientSecretJsonKey", m_clientSecretJsonKey);
  }

  if (m_clientSecretSourceHasBeenSet) {
    payload.WithString("clientSecretSource", ClientSecretSourceMapper::GetNameForClientSecretSource(m_clientSecretSource));
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
