/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/PayPalTokenResponseOutput.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {

PayPalTokenResponseOutput::PayPalTokenResponseOutput(JsonView jsonValue) { *this = jsonValue; }

PayPalTokenResponseOutput& PayPalTokenResponseOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("bearerToken")) {
    m_bearerToken = jsonValue.GetString("bearerToken");
    m_bearerTokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("tokenExpiry")) {
    m_tokenExpiry = jsonValue.GetInt64("tokenExpiry");
    m_tokenExpiryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("scope")) {
    m_scope = jsonValue.GetString("scope");
    m_scopeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("environment")) {
    m_environment = PayPalEnvironmentTypeMapper::GetPayPalEnvironmentTypeForName(jsonValue.GetString("environment"));
    m_environmentHasBeenSet = true;
  }
  return *this;
}

JsonValue PayPalTokenResponseOutput::Jsonize() const {
  JsonValue payload;

  if (m_bearerTokenHasBeenSet) {
    payload.WithString("bearerToken", m_bearerToken);
  }

  if (m_tokenExpiryHasBeenSet) {
    payload.WithInt64("tokenExpiry", m_tokenExpiry);
  }

  if (m_scopeHasBeenSet) {
    payload.WithString("scope", m_scope);
  }

  if (m_environmentHasBeenSet) {
    payload.WithString("environment", PayPalEnvironmentTypeMapper::GetNameForPayPalEnvironmentType(m_environment));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
