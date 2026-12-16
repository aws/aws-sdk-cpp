/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/TokenRefreshConfigType.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

TokenRefreshConfigType::TokenRefreshConfigType(JsonView jsonValue) { *this = jsonValue; }

TokenRefreshConfigType& TokenRefreshConfigType::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("refreshBeforeExpirySeconds")) {
    m_refreshBeforeExpirySeconds = jsonValue.GetInteger("refreshBeforeExpirySeconds");
    m_refreshBeforeExpirySecondsHasBeenSet = true;
  }
  return *this;
}

JsonValue TokenRefreshConfigType::Jsonize() const {
  JsonValue payload;

  if (m_refreshBeforeExpirySecondsHasBeenSet) {
    payload.WithInteger("refreshBeforeExpirySeconds", m_refreshBeforeExpirySeconds);
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
