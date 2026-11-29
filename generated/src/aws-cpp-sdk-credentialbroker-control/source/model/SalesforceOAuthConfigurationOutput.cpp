/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/SalesforceOAuthConfigurationOutput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

SalesforceOAuthConfigurationOutput::SalesforceOAuthConfigurationOutput(JsonView jsonValue) { *this = jsonValue; }

SalesforceOAuthConfigurationOutput& SalesforceOAuthConfigurationOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("oauthDiscovery")) {
    m_oauthDiscovery = jsonValue.GetObject("oauthDiscovery");
    m_oauthDiscoveryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientAuthenticationConfiguration")) {
    m_clientAuthenticationConfiguration = jsonValue.GetObject("clientAuthenticationConfiguration");
    m_clientAuthenticationConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("onBehalfOfTokenExchangeConfiguration")) {
    m_onBehalfOfTokenExchangeConfiguration = jsonValue.GetObject("onBehalfOfTokenExchangeConfiguration");
    m_onBehalfOfTokenExchangeConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue SalesforceOAuthConfigurationOutput::Jsonize() const {
  JsonValue payload;

  if (m_oauthDiscoveryHasBeenSet) {
    payload.WithObject("oauthDiscovery", m_oauthDiscovery.Jsonize());
  }

  if (m_clientAuthenticationConfigurationHasBeenSet) {
    payload.WithObject("clientAuthenticationConfiguration", m_clientAuthenticationConfiguration.Jsonize());
  }

  if (m_onBehalfOfTokenExchangeConfigurationHasBeenSet) {
    payload.WithObject("onBehalfOfTokenExchangeConfiguration", m_onBehalfOfTokenExchangeConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
