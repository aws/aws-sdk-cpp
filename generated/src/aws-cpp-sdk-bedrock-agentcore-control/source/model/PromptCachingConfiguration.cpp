/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PromptCachingConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {

PromptCachingConfiguration::PromptCachingConfiguration(JsonView jsonValue) { *this = jsonValue; }

PromptCachingConfiguration& PromptCachingConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("mode")) {
    m_mode = PromptCachingModeMapper::GetPromptCachingModeForName(jsonValue.GetString("mode"));
    m_modeHasBeenSet = true;
  }
  return *this;
}

JsonValue PromptCachingConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_modeHasBeenSet) {
    payload.WithString("mode", PromptCachingModeMapper::GetNameForPromptCachingMode(m_mode));
  }

  return payload;
}

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
