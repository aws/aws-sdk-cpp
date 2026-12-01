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
enum class AgenticConnectorErrorCode { NOT_SET, NOT_FOUND };

namespace AgenticConnectorErrorCodeMapper {
AWS_WORKSPACES_API AgenticConnectorErrorCode GetAgenticConnectorErrorCodeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticConnectorErrorCode(AgenticConnectorErrorCode value);
}  // namespace AgenticConnectorErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
