/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/StripeConfigurationOutput.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

StripeConfigurationOutput::StripeConfigurationOutput(JsonView jsonValue) { *this = jsonValue; }

StripeConfigurationOutput& StripeConfigurationOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("restrictedKeyArn")) {
    m_restrictedKeyArn = jsonValue.GetObject("restrictedKeyArn");
    m_restrictedKeyArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("restrictedKeyJsonKey")) {
    m_restrictedKeyJsonKey = jsonValue.GetString("restrictedKeyJsonKey");
    m_restrictedKeyJsonKeyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("restrictedKeySource")) {
    m_restrictedKeySource = SecretSourceTypeMapper::GetSecretSourceTypeForName(jsonValue.GetString("restrictedKeySource"));
    m_restrictedKeySourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("connectedAccountId")) {
    m_connectedAccountId = jsonValue.GetString("connectedAccountId");
    m_connectedAccountIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("publishableKey")) {
    m_publishableKey = jsonValue.GetString("publishableKey");
    m_publishableKeyHasBeenSet = true;
  }
  return *this;
}

JsonValue StripeConfigurationOutput::Jsonize() const {
  JsonValue payload;

  if (m_restrictedKeyArnHasBeenSet) {
    payload.WithObject("restrictedKeyArn", m_restrictedKeyArn.Jsonize());
  }

  if (m_restrictedKeyJsonKeyHasBeenSet) {
    payload.WithString("restrictedKeyJsonKey", m_restrictedKeyJsonKey);
  }

  if (m_restrictedKeySourceHasBeenSet) {
    payload.WithString("restrictedKeySource", SecretSourceTypeMapper::GetNameForSecretSourceType(m_restrictedKeySource));
  }

  if (m_connectedAccountIdHasBeenSet) {
    payload.WithString("connectedAccountId", m_connectedAccountId);
  }

  if (m_publishableKeyHasBeenSet) {
    payload.WithString("publishableKey", m_publishableKey);
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
