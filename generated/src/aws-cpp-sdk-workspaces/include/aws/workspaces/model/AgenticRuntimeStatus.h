/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

namespace Aws {
namespace WorkSpaces {
namespace Model {
enum class AgenticRuntimeStatus { NOT_SET, AVAILABLE, PENDING, IMPAIRED, ERROR_, UNKNOWN };

namespace AgenticRuntimeStatusMapper {
AWS_WORKSPACES_API AgenticRuntimeStatus GetAgenticRuntimeStatusForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticRuntimeStatus(AgenticRuntimeStatus value);
}  // namespace AgenticRuntimeStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
