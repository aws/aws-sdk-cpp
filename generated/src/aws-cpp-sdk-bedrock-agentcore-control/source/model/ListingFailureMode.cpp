/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore-control/model/ListingFailureMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCoreControl {
namespace Model {
namespace ListingFailureModeMapper {

static const int FAIL_FAST_HASH = HashingUtils::HashString("FAIL_FAST");
static const int SKIP_FAILED_HASH = HashingUtils::HashString("SKIP_FAILED");

ListingFailureMode GetListingFailureModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FAIL_FAST_HASH) {
    return ListingFailureMode::FAIL_FAST;
  } else if (hashCode == SKIP_FAILED_HASH) {
    return ListingFailureMode::SKIP_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ListingFailureMode>(hashCode);
  }

  return ListingFailureMode::NOT_SET;
}

Aws::String GetNameForListingFailureMode(ListingFailureMode enumValue) {
  switch (enumValue) {
    case ListingFailureMode::NOT_SET:
      return {};
    case ListingFailureMode::FAIL_FAST:
      return "FAIL_FAST";
    case ListingFailureMode::SKIP_FAILED:
      return "SKIP_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ListingFailureModeMapper
}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
