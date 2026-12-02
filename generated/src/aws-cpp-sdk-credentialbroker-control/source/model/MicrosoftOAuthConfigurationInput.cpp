/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/MicrosoftOAuthConfigurationInput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

MicrosoftOAuthConfigurationInput::MicrosoftOAuthConfigurationInput(JsonView jsonValue) { *this = jsonValue; }

MicrosoftOAuthConfigurationInput& MicrosoftOAuthConfigurationInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("clientAuthenticationConfiguration")) {
    m_clientAuthenticationConfiguration = jsonValue.GetObject("clientAuthenticationConfiguration");
    m_clientAuthenticationConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tenantId")) {
    m_tenantId = jsonValue.GetString("tenantId");
    m_tenantIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("onBehalfOfTokenExchangeConfiguration")) {
    m_onBehalfOfTokenExchangeConfiguration = jsonValue.GetObject("onBehalfOfTokenExchangeConfiguration");
    m_onBehalfOfTokenExchangeConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue MicrosoftOAuthConfigurationInput::Jsonize() const {
  JsonValue payload;

  if (m_clientAuthenticationConfigurationHasBeenSet) {
    payload.WithObject("clientAuthenticationConfiguration", m_clientAuthenticationConfiguration.Jsonize());
  }

  if (m_tenantIdHasBeenSet) {
    payload.WithString("tenantId", m_tenantId);
  }

  if (m_onBehalfOfTokenExchangeConfigurationHasBeenSet) {
    payload.WithObject("onBehalfOfTokenExchangeConfiguration", m_onBehalfOfTokenExchangeConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
