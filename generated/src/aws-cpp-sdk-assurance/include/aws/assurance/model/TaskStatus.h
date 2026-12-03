/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class TaskStatus { NOT_SET, OPEN, PENDING, COMPLETED, CANCELLED };

namespace TaskStatusMapper {
AWS_ASSURANCE_API TaskStatus GetTaskStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForTaskStatus(TaskStatus value);
}  // namespace TaskStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
