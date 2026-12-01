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
enum class TaskFilterName { NOT_SET, framework, framework_version, control_id, task_id, status, priority, assessment_id };

namespace TaskFilterNameMapper {
AWS_ASSURANCE_API TaskFilterName GetTaskFilterNameForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForTaskFilterName(TaskFilterName value);
}  // namespace TaskFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
