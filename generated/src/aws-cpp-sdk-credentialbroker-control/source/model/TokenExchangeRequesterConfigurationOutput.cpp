/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/TokenExchangeRequesterConfigurationOutput.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

TokenExchangeRequesterConfigurationOutput::TokenExchangeRequesterConfigurationOutput(JsonView jsonValue) { *this = jsonValue; }

TokenExchangeRequesterConfigurationOutput& TokenExchangeRequesterConfigurationOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("requesterClientAuthenticationConfiguration")) {
    m_requesterClientAuthenticationConfiguration = jsonValue.GetObject("requesterClientAuthenticationConfiguration");
    m_requesterClientAuthenticationConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("noClient")) {
    m_noClient = jsonValue.GetObject("noClient");
    m_noClientHasBeenSet = true;
  }
  return *this;
}

JsonValue TokenExchangeRequesterConfigurationOutput::Jsonize() const {
  JsonValue payload;

  if (m_requesterClientAuthenticationConfigurationHasBeenSet) {
    payload.WithObject("requesterClientAuthenticationConfiguration", m_requesterClientAuthenticationConfiguration.Jsonize());
  }

  if (m_noClientHasBeenSet) {
    payload.WithObject("noClient", m_noClient.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
