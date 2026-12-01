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
enum class AgenticConnectorTargetActivationStatus { NOT_SET, ACTIVATED, DEACTIVATED };

namespace AgenticConnectorTargetActivationStatusMapper {
AWS_WORKSPACES_API AgenticConnectorTargetActivationStatus GetAgenticConnectorTargetActivationStatusForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticConnectorTargetActivationStatus(AgenticConnectorTargetActivationStatus value);
}  // namespace AgenticConnectorTargetActivationStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
