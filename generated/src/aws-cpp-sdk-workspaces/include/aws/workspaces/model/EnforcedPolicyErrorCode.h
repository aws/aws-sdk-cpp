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
enum class EnforcedPolicyErrorCode { NOT_SET, POLICY_APPLY_FAILED };

namespace EnforcedPolicyErrorCodeMapper {
AWS_WORKSPACES_API EnforcedPolicyErrorCode GetEnforcedPolicyErrorCodeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForEnforcedPolicyErrorCode(EnforcedPolicyErrorCode value);
}  // namespace EnforcedPolicyErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
