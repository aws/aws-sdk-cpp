/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/TaskFilterName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace TaskFilterNameMapper {

static const int framework_HASH = HashingUtils::HashString("framework");
static const int framework_version_HASH = HashingUtils::HashString("framework-version");
static const int control_id_HASH = HashingUtils::HashString("control-id");
static const int task_id_HASH = HashingUtils::HashString("task-id");
static const int status_HASH = HashingUtils::HashString("status");
static const int priority_HASH = HashingUtils::HashString("priority");
static const int assessment_id_HASH = HashingUtils::HashString("assessment-id");

TaskFilterName GetTaskFilterNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == framework_HASH) {
    return TaskFilterName::framework;
  } else if (hashCode == framework_version_HASH) {
    return TaskFilterName::framework_version;
  } else if (hashCode == control_id_HASH) {
    return TaskFilterName::control_id;
  } else if (hashCode == task_id_HASH) {
    return TaskFilterName::task_id;
  } else if (hashCode == status_HASH) {
    return TaskFilterName::status;
  } else if (hashCode == priority_HASH) {
    return TaskFilterName::priority;
  } else if (hashCode == assessment_id_HASH) {
    return TaskFilterName::assessment_id;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TaskFilterName>(hashCode);
  }

  return TaskFilterName::NOT_SET;
}

Aws::String GetNameForTaskFilterName(TaskFilterName enumValue) {
  switch (enumValue) {
    case TaskFilterName::NOT_SET:
      return {};
    case TaskFilterName::framework:
      return "framework";
    case TaskFilterName::framework_version:
      return "framework-version";
    case TaskFilterName::control_id:
      return "control-id";
    case TaskFilterName::task_id:
      return "task-id";
    case TaskFilterName::status:
      return "status";
    case TaskFilterName::priority:
      return "priority";
    case TaskFilterName::assessment_id:
      return "assessment-id";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TaskFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
