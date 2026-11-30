/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/StripeTokenResponseOutput.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {

StripeTokenResponseOutput::StripeTokenResponseOutput(JsonView jsonValue) { *this = jsonValue; }

StripeTokenResponseOutput& StripeTokenResponseOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("bearerToken")) {
    m_bearerToken = jsonValue.GetString("bearerToken");
    m_bearerTokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("publishableKey")) {
    m_publishableKey = jsonValue.GetString("publishableKey");
    m_publishableKeyHasBeenSet = true;
  }
  return *this;
}

JsonValue StripeTokenResponseOutput::Jsonize() const {
  JsonValue payload;

  if (m_bearerTokenHasBeenSet) {
    payload.WithString("bearerToken", m_bearerToken);
  }

  if (m_publishableKeyHasBeenSet) {
    payload.WithString("publishableKey", m_publishableKey);
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
