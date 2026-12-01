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
enum class AgenticConnectorServerType { NOT_SET, HOSTED, LOCAL };

namespace AgenticConnectorServerTypeMapper {
AWS_WORKSPACES_API AgenticConnectorServerType GetAgenticConnectorServerTypeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticConnectorServerType(AgenticConnectorServerType value);
}  // namespace AgenticConnectorServerTypeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
