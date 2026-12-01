/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class BranchStatus { NOT_SET, READY, CREATING, DELETING, FAILED_TO_CREATE, PAUSING, PAUSED, RESUMING };

namespace BranchStatusMapper {
AWS_AMPLIFYGEN3_API BranchStatus GetBranchStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForBranchStatus(BranchStatus value);
}  // namespace BranchStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
