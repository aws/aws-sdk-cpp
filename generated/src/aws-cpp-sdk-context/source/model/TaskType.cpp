/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/TaskType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace TaskTypeMapper {

static const int IMPORT_DATA_DICTIONARY_HASH = HashingUtils::HashString("IMPORT_DATA_DICTIONARY");
static const int IMPORT_VERIFIED_QUERIES_HASH = HashingUtils::HashString("IMPORT_VERIFIED_QUERIES");
static const int IMPORT_ONTOLOGY_HASH = HashingUtils::HashString("IMPORT_ONTOLOGY");

TaskType GetTaskTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IMPORT_DATA_DICTIONARY_HASH) {
    return TaskType::IMPORT_DATA_DICTIONARY;
  } else if (hashCode == IMPORT_VERIFIED_QUERIES_HASH) {
    return TaskType::IMPORT_VERIFIED_QUERIES;
  } else if (hashCode == IMPORT_ONTOLOGY_HASH) {
    return TaskType::IMPORT_ONTOLOGY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TaskType>(hashCode);
  }

  return TaskType::NOT_SET;
}

Aws::String GetNameForTaskType(TaskType enumValue) {
  switch (enumValue) {
    case TaskType::NOT_SET:
      return {};
    case TaskType::IMPORT_DATA_DICTIONARY:
      return "IMPORT_DATA_DICTIONARY";
    case TaskType::IMPORT_VERIFIED_QUERIES:
      return "IMPORT_VERIFIED_QUERIES";
    case TaskType::IMPORT_ONTOLOGY:
      return "IMPORT_ONTOLOGY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TaskTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
