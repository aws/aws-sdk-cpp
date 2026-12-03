/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/AgenticRetrieveStepStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace AgenticRetrieveStepStatusMapper {

static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int SUCCEEDED_HASH = HashingUtils::HashString("SUCCEEDED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

AgenticRetrieveStepStatus GetAgenticRetrieveStepStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IN_PROGRESS_HASH) {
    return AgenticRetrieveStepStatus::IN_PROGRESS;
  } else if (hashCode == SUCCEEDED_HASH) {
    return AgenticRetrieveStepStatus::SUCCEEDED;
  } else if (hashCode == FAILED_HASH) {
    return AgenticRetrieveStepStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticRetrieveStepStatus>(hashCode);
  }

  return AgenticRetrieveStepStatus::NOT_SET;
}

Aws::String GetNameForAgenticRetrieveStepStatus(AgenticRetrieveStepStatus enumValue) {
  switch (enumValue) {
    case AgenticRetrieveStepStatus::NOT_SET:
      return {};
    case AgenticRetrieveStepStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case AgenticRetrieveStepStatus::SUCCEEDED:
      return "SUCCEEDED";
    case AgenticRetrieveStepStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticRetrieveStepStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
