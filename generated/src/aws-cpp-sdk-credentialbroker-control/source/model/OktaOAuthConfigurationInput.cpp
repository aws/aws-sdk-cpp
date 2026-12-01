/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/OktaOAuthConfigurationInput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

OktaOAuthConfigurationInput::OktaOAuthConfigurationInput(JsonView jsonValue) { *this = jsonValue; }

OktaOAuthConfigurationInput& OktaOAuthConfigurationInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("clientAuthenticationConfiguration")) {
    m_clientAuthenticationConfiguration = jsonValue.GetObject("clientAuthenticationConfiguration");
    m_clientAuthenticationConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("oktaDomain")) {
    m_oktaDomain = jsonValue.GetString("oktaDomain");
    m_oktaDomainHasBeenSet = true;
  }
  if (jsonValue.ValueExists("onBehalfOfTokenExchangeConfiguration")) {
    m_onBehalfOfTokenExchangeConfiguration = jsonValue.GetObject("onBehalfOfTokenExchangeConfiguration");
    m_onBehalfOfTokenExchangeConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue OktaOAuthConfigurationInput::Jsonize() const {
  JsonValue payload;

  if (m_clientAuthenticationConfigurationHasBeenSet) {
    payload.WithObject("clientAuthenticationConfiguration", m_clientAuthenticationConfiguration.Jsonize());
  }

  if (m_oktaDomainHasBeenSet) {
    payload.WithString("oktaDomain", m_oktaDomain);
  }

  if (m_onBehalfOfTokenExchangeConfigurationHasBeenSet) {
    payload.WithObject("onBehalfOfTokenExchangeConfiguration", m_onBehalfOfTokenExchangeConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
