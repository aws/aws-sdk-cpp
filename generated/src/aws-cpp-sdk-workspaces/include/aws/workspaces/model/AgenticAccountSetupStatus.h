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
enum class AgenticAccountSetupStatus { NOT_SET, NOT_SET_UP, SETTING_UP, READY, SETUP_FAILED, FAILED, UPDATING, UPDATE_FAILED };

namespace AgenticAccountSetupStatusMapper {
AWS_WORKSPACES_API AgenticAccountSetupStatus GetAgenticAccountSetupStatusForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticAccountSetupStatus(AgenticAccountSetupStatus value);
}  // namespace AgenticAccountSetupStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
