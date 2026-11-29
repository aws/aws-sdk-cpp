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
enum class AgenticPersonaConfigurationErrorCode { NOT_SET, NOT_FOUND };

namespace AgenticPersonaConfigurationErrorCodeMapper {
AWS_WORKSPACES_API AgenticPersonaConfigurationErrorCode GetAgenticPersonaConfigurationErrorCodeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticPersonaConfigurationErrorCode(AgenticPersonaConfigurationErrorCode value);
}  // namespace AgenticPersonaConfigurationErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
