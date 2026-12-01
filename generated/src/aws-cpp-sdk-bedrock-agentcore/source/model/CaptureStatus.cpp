/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agentcore/model/CaptureStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgentCore {
namespace Model {
namespace CaptureStatusMapper {

static const int CAPTURE_PENDING_HASH = HashingUtils::HashString("CAPTURE_PENDING");
static const int CAPTURED_HASH = HashingUtils::HashString("CAPTURED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

CaptureStatus GetCaptureStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CAPTURE_PENDING_HASH) {
    return CaptureStatus::CAPTURE_PENDING;
  } else if (hashCode == CAPTURED_HASH) {
    return CaptureStatus::CAPTURED;
  } else if (hashCode == FAILED_HASH) {
    return CaptureStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CaptureStatus>(hashCode);
  }

  return CaptureStatus::NOT_SET;
}

Aws::String GetNameForCaptureStatus(CaptureStatus enumValue) {
  switch (enumValue) {
    case CaptureStatus::NOT_SET:
      return {};
    case CaptureStatus::CAPTURE_PENDING:
      return "CAPTURE_PENDING";
    case CaptureStatus::CAPTURED:
      return "CAPTURED";
    case CaptureStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CaptureStatusMapper
}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
