/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class TaskType { NOT_SET, IMPORT_DATA_DICTIONARY, IMPORT_VERIFIED_QUERIES, IMPORT_ONTOLOGY };

namespace TaskTypeMapper {
AWS_CONTEXT_API TaskType GetTaskTypeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForTaskType(TaskType value);
}  // namespace TaskTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
