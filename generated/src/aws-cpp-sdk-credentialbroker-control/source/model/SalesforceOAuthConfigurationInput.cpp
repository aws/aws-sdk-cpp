/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/SalesforceOAuthConfigurationInput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

SalesforceOAuthConfigurationInput::SalesforceOAuthConfigurationInput(JsonView jsonValue) { *this = jsonValue; }

SalesforceOAuthConfigurationInput& SalesforceOAuthConfigurationInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("clientAuthenticationConfiguration")) {
    m_clientAuthenticationConfiguration = jsonValue.GetObject("clientAuthenticationConfiguration");
    m_clientAuthenticationConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("instanceUrl")) {
    m_instanceUrl = jsonValue.GetString("instanceUrl");
    m_instanceUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("onBehalfOfTokenExchangeConfiguration")) {
    m_onBehalfOfTokenExchangeConfiguration = jsonValue.GetObject("onBehalfOfTokenExchangeConfiguration");
    m_onBehalfOfTokenExchangeConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue SalesforceOAuthConfigurationInput::Jsonize() const {
  JsonValue payload;

  if (m_clientAuthenticationConfigurationHasBeenSet) {
    payload.WithObject("clientAuthenticationConfiguration", m_clientAuthenticationConfiguration.Jsonize());
  }

  if (m_instanceUrlHasBeenSet) {
    payload.WithString("instanceUrl", m_instanceUrl);
  }

  if (m_onBehalfOfTokenExchangeConfigurationHasBeenSet) {
    payload.WithObject("onBehalfOfTokenExchangeConfiguration", m_onBehalfOfTokenExchangeConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
