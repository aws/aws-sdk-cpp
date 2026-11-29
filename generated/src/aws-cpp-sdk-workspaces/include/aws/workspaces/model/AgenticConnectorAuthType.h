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
enum class AgenticConnectorAuthType { NOT_SET, OAUTH, API_KEY, NONE };

namespace AgenticConnectorAuthTypeMapper {
AWS_WORKSPACES_API AgenticConnectorAuthType GetAgenticConnectorAuthTypeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticConnectorAuthType(AgenticConnectorAuthType value);
}  // namespace AgenticConnectorAuthTypeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
