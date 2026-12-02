/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/TaskStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace TaskStatusMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int CANCELLING_HASH = HashingUtils::HashString("CANCELLING");
static const int CANCELLED_HASH = HashingUtils::HashString("CANCELLED");

TaskStatus GetTaskStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return TaskStatus::PENDING;
  } else if (hashCode == IN_PROGRESS_HASH) {
    return TaskStatus::IN_PROGRESS;
  } else if (hashCode == COMPLETED_HASH) {
    return TaskStatus::COMPLETED;
  } else if (hashCode == FAILED_HASH) {
    return TaskStatus::FAILED;
  } else if (hashCode == CANCELLING_HASH) {
    return TaskStatus::CANCELLING;
  } else if (hashCode == CANCELLED_HASH) {
    return TaskStatus::CANCELLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TaskStatus>(hashCode);
  }

  return TaskStatus::NOT_SET;
}

Aws::String GetNameForTaskStatus(TaskStatus enumValue) {
  switch (enumValue) {
    case TaskStatus::NOT_SET:
      return {};
    case TaskStatus::PENDING:
      return "PENDING";
    case TaskStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case TaskStatus::COMPLETED:
      return "COMPLETED";
    case TaskStatus::FAILED:
      return "FAILED";
    case TaskStatus::CANCELLING:
      return "CANCELLING";
    case TaskStatus::CANCELLED:
      return "CANCELLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TaskStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
