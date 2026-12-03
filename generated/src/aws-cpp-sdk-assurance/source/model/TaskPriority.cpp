/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/TaskPriority.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace TaskPriorityMapper {

static const int HIGH_HASH = HashingUtils::HashString("HIGH");
static const int MEDIUM_HASH = HashingUtils::HashString("MEDIUM");
static const int LOW_HASH = HashingUtils::HashString("LOW");

TaskPriority GetTaskPriorityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HIGH_HASH) {
    return TaskPriority::HIGH;
  } else if (hashCode == MEDIUM_HASH) {
    return TaskPriority::MEDIUM;
  } else if (hashCode == LOW_HASH) {
    return TaskPriority::LOW;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TaskPriority>(hashCode);
  }

  return TaskPriority::NOT_SET;
}

Aws::String GetNameForTaskPriority(TaskPriority enumValue) {
  switch (enumValue) {
    case TaskPriority::NOT_SET:
      return {};
    case TaskPriority::HIGH:
      return "HIGH";
    case TaskPriority::MEDIUM:
      return "MEDIUM";
    case TaskPriority::LOW:
      return "LOW";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TaskPriorityMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
