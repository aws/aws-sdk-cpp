/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/PromptCachingMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace PromptCachingModeMapper {

static const int MODEL_DEFAULT_HASH = HashingUtils::HashString("MODEL_DEFAULT");
static const int SERVICE_MANAGED_HASH = HashingUtils::HashString("SERVICE_MANAGED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

PromptCachingMode GetPromptCachingModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MODEL_DEFAULT_HASH) {
    return PromptCachingMode::MODEL_DEFAULT;
  } else if (hashCode == SERVICE_MANAGED_HASH) {
    return PromptCachingMode::SERVICE_MANAGED;
  } else if (hashCode == DISABLED_HASH) {
    return PromptCachingMode::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PromptCachingMode>(hashCode);
  }

  return PromptCachingMode::NOT_SET;
}

Aws::String GetNameForPromptCachingMode(PromptCachingMode enumValue) {
  switch (enumValue) {
    case PromptCachingMode::NOT_SET:
      return {};
    case PromptCachingMode::MODEL_DEFAULT:
      return "MODEL_DEFAULT";
    case PromptCachingMode::SERVICE_MANAGED:
      return "SERVICE_MANAGED";
    case PromptCachingMode::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PromptCachingModeMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
