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
enum class EnforcedPolicySyncStatus { NOT_SET, PENDING_UPDATE, IN_SYNC, FAILED };

namespace EnforcedPolicySyncStatusMapper {
AWS_WORKSPACES_API EnforcedPolicySyncStatus GetEnforcedPolicySyncStatusForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForEnforcedPolicySyncStatus(EnforcedPolicySyncStatus value);
}  // namespace EnforcedPolicySyncStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
