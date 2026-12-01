/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/CaseExecutionStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace CaseExecutionStatusMapper {

static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");
static const int TARGET_ERROR_HASH = HashingUtils::HashString("TARGET_ERROR");
static const int TIMED_OUT_HASH = HashingUtils::HashString("TIMED_OUT");
static const int NOT_RUN_HASH = HashingUtils::HashString("NOT_RUN");

CaseExecutionStatus GetCaseExecutionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == COMPLETED_HASH) {
    return CaseExecutionStatus::COMPLETED;
  } else if (hashCode == TARGET_ERROR_HASH) {
    return CaseExecutionStatus::TARGET_ERROR;
  } else if (hashCode == TIMED_OUT_HASH) {
    return CaseExecutionStatus::TIMED_OUT;
  } else if (hashCode == NOT_RUN_HASH) {
    return CaseExecutionStatus::NOT_RUN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CaseExecutionStatus>(hashCode);
  }

  return CaseExecutionStatus::NOT_SET;
}

Aws::String GetNameForCaseExecutionStatus(CaseExecutionStatus enumValue) {
  switch (enumValue) {
    case CaseExecutionStatus::NOT_SET:
      return {};
    case CaseExecutionStatus::COMPLETED:
      return "COMPLETED";
    case CaseExecutionStatus::TARGET_ERROR:
      return "TARGET_ERROR";
    case CaseExecutionStatus::TIMED_OUT:
      return "TIMED_OUT";
    case CaseExecutionStatus::NOT_RUN:
      return "NOT_RUN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CaseExecutionStatusMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
