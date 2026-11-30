/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/StripeConfigurationInput.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

StripeConfigurationInput::StripeConfigurationInput(JsonView jsonValue) { *this = jsonValue; }

StripeConfigurationInput& StripeConfigurationInput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("restrictedKey")) {
    m_restrictedKey = jsonValue.GetString("restrictedKey");
    m_restrictedKeyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("restrictedKeySource")) {
    m_restrictedKeySource = SecretSourceTypeMapper::GetSecretSourceTypeForName(jsonValue.GetString("restrictedKeySource"));
    m_restrictedKeySourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("restrictedKeyConfig")) {
    m_restrictedKeyConfig = jsonValue.GetObject("restrictedKeyConfig");
    m_restrictedKeyConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("publishableKey")) {
    m_publishableKey = jsonValue.GetString("publishableKey");
    m_publishableKeyHasBeenSet = true;
  }
  return *this;
}

JsonValue StripeConfigurationInput::Jsonize() const {
  JsonValue payload;

  if (m_restrictedKeyHasBeenSet) {
    payload.WithString("restrictedKey", m_restrictedKey);
  }

  if (m_restrictedKeySourceHasBeenSet) {
    payload.WithString("restrictedKeySource", SecretSourceTypeMapper::GetNameForSecretSourceType(m_restrictedKeySource));
  }

  if (m_restrictedKeyConfigHasBeenSet) {
    payload.WithObject("restrictedKeyConfig", m_restrictedKeyConfig.Jsonize());
  }

  if (m_publishableKeyHasBeenSet) {
    payload.WithString("publishableKey", m_publishableKey);
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
