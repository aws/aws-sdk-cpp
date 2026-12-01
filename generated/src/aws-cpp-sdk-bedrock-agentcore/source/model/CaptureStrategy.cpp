/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/CaptureStrategy.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {
namespace CaptureStrategyMapper {

static const int INSTANT_HASH = HashingUtils::HashString("INSTANT");
static const int FUTURE_HASH = HashingUtils::HashString("FUTURE");
static const int SETUP_HASH = HashingUtils::HashString("SETUP");

CaptureStrategy GetCaptureStrategyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INSTANT_HASH) {
    return CaptureStrategy::INSTANT;
  } else if (hashCode == FUTURE_HASH) {
    return CaptureStrategy::FUTURE;
  } else if (hashCode == SETUP_HASH) {
    return CaptureStrategy::SETUP;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CaptureStrategy>(hashCode);
  }

  return CaptureStrategy::NOT_SET;
}

Aws::String GetNameForCaptureStrategy(CaptureStrategy enumValue) {
  switch (enumValue) {
    case CaptureStrategy::NOT_SET:
      return {};
    case CaptureStrategy::INSTANT:
      return "INSTANT";
    case CaptureStrategy::FUTURE:
      return "FUTURE";
    case CaptureStrategy::SETUP:
      return "SETUP";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CaptureStrategyMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
