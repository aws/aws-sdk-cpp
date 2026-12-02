/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/TaskStatusReasonCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace TaskStatusReasonCodeMapper {

static const int GRAPH_NOT_ACTIVE_HASH = HashingUtils::HashString("GRAPH_NOT_ACTIVE");
static const int ONTOLOGY_INVALID_HASH = HashingUtils::HashString("ONTOLOGY_INVALID");
static const int ONTOLOGY_IMPORT_UNAVAILABLE_HASH = HashingUtils::HashString("ONTOLOGY_IMPORT_UNAVAILABLE");
static const int ONTOLOGY_ALREADY_IMPORTED_HASH = HashingUtils::HashString("ONTOLOGY_ALREADY_IMPORTED");

TaskStatusReasonCode GetTaskStatusReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == GRAPH_NOT_ACTIVE_HASH) {
    return TaskStatusReasonCode::GRAPH_NOT_ACTIVE;
  } else if (hashCode == ONTOLOGY_INVALID_HASH) {
    return TaskStatusReasonCode::ONTOLOGY_INVALID;
  } else if (hashCode == ONTOLOGY_IMPORT_UNAVAILABLE_HASH) {
    return TaskStatusReasonCode::ONTOLOGY_IMPORT_UNAVAILABLE;
  } else if (hashCode == ONTOLOGY_ALREADY_IMPORTED_HASH) {
    return TaskStatusReasonCode::ONTOLOGY_ALREADY_IMPORTED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TaskStatusReasonCode>(hashCode);
  }

  return TaskStatusReasonCode::NOT_SET;
}

Aws::String GetNameForTaskStatusReasonCode(TaskStatusReasonCode enumValue) {
  switch (enumValue) {
    case TaskStatusReasonCode::NOT_SET:
      return {};
    case TaskStatusReasonCode::GRAPH_NOT_ACTIVE:
      return "GRAPH_NOT_ACTIVE";
    case TaskStatusReasonCode::ONTOLOGY_INVALID:
      return "ONTOLOGY_INVALID";
    case TaskStatusReasonCode::ONTOLOGY_IMPORT_UNAVAILABLE:
      return "ONTOLOGY_IMPORT_UNAVAILABLE";
    case TaskStatusReasonCode::ONTOLOGY_ALREADY_IMPORTED:
      return "ONTOLOGY_ALREADY_IMPORTED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TaskStatusReasonCodeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
