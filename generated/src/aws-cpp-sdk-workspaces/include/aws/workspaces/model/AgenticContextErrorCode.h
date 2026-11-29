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
enum class AgenticContextErrorCode { NOT_SET, NOT_FOUND };

namespace AgenticContextErrorCodeMapper {
AWS_WORKSPACES_API AgenticContextErrorCode GetAgenticContextErrorCodeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticContextErrorCode(AgenticContextErrorCode value);
}  // namespace AgenticContextErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
