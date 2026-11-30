/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PayPalConfigurationOutput.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

PayPalConfigurationOutput::PayPalConfigurationOutput(JsonView jsonValue) { *this = jsonValue; }

PayPalConfigurationOutput& PayPalConfigurationOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("clientId")) {
    m_clientId = jsonValue.GetString("clientId");
    m_clientIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientSecretArn")) {
    m_clientSecretArn = jsonValue.GetObject("clientSecretArn");
    m_clientSecretArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientSecretJsonKey")) {
    m_clientSecretJsonKey = jsonValue.GetString("clientSecretJsonKey");
    m_clientSecretJsonKeyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("clientSecretSource")) {
    m_clientSecretSource = SecretSourceTypeMapper::GetSecretSourceTypeForName(jsonValue.GetString("clientSecretSource"));
    m_clientSecretSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("environment")) {
    m_environment = PayPalEnvironmentTypeMapper::GetPayPalEnvironmentTypeForName(jsonValue.GetString("environment"));
    m_environmentHasBeenSet = true;
  }
  return *this;
}

JsonValue PayPalConfigurationOutput::Jsonize() const {
  JsonValue payload;

  if (m_clientIdHasBeenSet) {
    payload.WithString("clientId", m_clientId);
  }

  if (m_clientSecretArnHasBeenSet) {
    payload.WithObject("clientSecretArn", m_clientSecretArn.Jsonize());
  }

  if (m_clientSecretJsonKeyHasBeenSet) {
    payload.WithString("clientSecretJsonKey", m_clientSecretJsonKey);
  }

  if (m_clientSecretSourceHasBeenSet) {
    payload.WithString("clientSecretSource", SecretSourceTypeMapper::GetNameForSecretSourceType(m_clientSecretSource));
  }

  if (m_environmentHasBeenSet) {
    payload.WithString("environment", PayPalEnvironmentTypeMapper::GetNameForPayPalEnvironmentType(m_environment));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
