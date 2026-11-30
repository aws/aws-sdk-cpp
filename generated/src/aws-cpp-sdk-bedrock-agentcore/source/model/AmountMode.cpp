/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/AmountMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {
namespace AmountModeMapper {

static const int EXACT_HASH = HashingUtils::HashString("EXACT");
static const int UPTO_HASH = HashingUtils::HashString("UPTO");

AmountMode GetAmountModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EXACT_HASH) {
    return AmountMode::EXACT;
  } else if (hashCode == UPTO_HASH) {
    return AmountMode::UPTO;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AmountMode>(hashCode);
  }

  return AmountMode::NOT_SET;
}

Aws::String GetNameForAmountMode(AmountMode enumValue) {
  switch (enumValue) {
    case AmountMode::NOT_SET:
      return {};
    case AmountMode::EXACT:
      return "EXACT";
    case AmountMode::UPTO:
      return "UPTO";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AmountModeMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
