/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/lambda/model/DurableExecutionJobStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace DurableExecutionJobStatusMapper {

static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int CANCELLING_HASH = HashingUtils::HashString("CANCELLING");
static const int CANCELLED_HASH = HashingUtils::HashString("CANCELLED");
static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int TIMED_OUT_HASH = HashingUtils::HashString("TIMED_OUT");

DurableExecutionJobStatus GetDurableExecutionJobStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IN_PROGRESS_HASH) {
    return DurableExecutionJobStatus::IN_PROGRESS;
  } else if (hashCode == CANCELLING_HASH) {
    return DurableExecutionJobStatus::CANCELLING;
  } else if (hashCode == CANCELLED_HASH) {
    return DurableExecutionJobStatus::CANCELLED;
  } else if (hashCode == COMPLETED_HASH) {
    return DurableExecutionJobStatus::COMPLETED;
  } else if (hashCode == FAILED_HASH) {
    return DurableExecutionJobStatus::FAILED;
  } else if (hashCode == TIMED_OUT_HASH) {
    return DurableExecutionJobStatus::TIMED_OUT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DurableExecutionJobStatus>(hashCode);
  }

  return DurableExecutionJobStatus::NOT_SET;
}

Aws::String GetNameForDurableExecutionJobStatus(DurableExecutionJobStatus enumValue) {
  switch (enumValue) {
    case DurableExecutionJobStatus::NOT_SET:
      return {};
    case DurableExecutionJobStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case DurableExecutionJobStatus::CANCELLING:
      return "CANCELLING";
    case DurableExecutionJobStatus::CANCELLED:
      return "CANCELLED";
    case DurableExecutionJobStatus::COMPLETED:
      return "COMPLETED";
    case DurableExecutionJobStatus::FAILED:
      return "FAILED";
    case DurableExecutionJobStatus::TIMED_OUT:
      return "TIMED_OUT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DurableExecutionJobStatusMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
