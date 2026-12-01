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
enum class TaskStatus { NOT_SET, PENDING, IN_PROGRESS, COMPLETED, FAILED, CANCELLING, CANCELLED };

namespace TaskStatusMapper {
AWS_CONTEXT_API TaskStatus GetTaskStatusForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForTaskStatus(TaskStatus value);
}  // namespace TaskStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
