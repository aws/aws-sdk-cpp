/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/CognitoOAuthConfigurationInput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

CognitoOAuthConfigurationInput::CognitoOAuthConfigurationInput(JsonView jsonValue) { *this = jsonValue; }

CognitoOAuthConfigurationInput& CognitoOAuthConfigurationInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("clientAuthenticationConfiguration")) {
    m_clientAuthenticationConfiguration = jsonValue.GetObject("clientAuthenticationConfiguration");
    m_clientAuthenticationConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("userPoolId")) {
    m_userPoolId = jsonValue.GetString("userPoolId");
    m_userPoolIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("cognitoRegion")) {
    m_cognitoRegion = jsonValue.GetString("cognitoRegion");
    m_cognitoRegionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("onBehalfOfTokenExchangeConfiguration")) {
    m_onBehalfOfTokenExchangeConfiguration = jsonValue.GetObject("onBehalfOfTokenExchangeConfiguration");
    m_onBehalfOfTokenExchangeConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue CognitoOAuthConfigurationInput::Jsonize() const {
  JsonValue payload;

  if (m_clientAuthenticationConfigurationHasBeenSet) {
    payload.WithObject("clientAuthenticationConfiguration", m_clientAuthenticationConfiguration.Jsonize());
  }

  if (m_userPoolIdHasBeenSet) {
    payload.WithString("userPoolId", m_userPoolId);
  }

  if (m_cognitoRegionHasBeenSet) {
    payload.WithString("cognitoRegion", m_cognitoRegion);
  }

  if (m_onBehalfOfTokenExchangeConfigurationHasBeenSet) {
    payload.WithObject("onBehalfOfTokenExchangeConfiguration", m_onBehalfOfTokenExchangeConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
