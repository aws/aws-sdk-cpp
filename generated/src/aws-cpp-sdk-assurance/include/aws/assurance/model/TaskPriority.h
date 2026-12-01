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
enum class TaskPriority { NOT_SET, HIGH, MEDIUM, LOW };

namespace TaskPriorityMapper {
AWS_ASSURANCE_API TaskPriority GetTaskPriorityForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForTaskPriority(TaskPriority value);
}  // namespace TaskPriorityMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
