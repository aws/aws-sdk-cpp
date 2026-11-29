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
enum class AgenticContextType { NOT_SET, STEERING, SKILL, WORKFLOW };

namespace AgenticContextTypeMapper {
AWS_WORKSPACES_API AgenticContextType GetAgenticContextTypeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticContextType(AgenticContextType value);
}  // namespace AgenticContextTypeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
