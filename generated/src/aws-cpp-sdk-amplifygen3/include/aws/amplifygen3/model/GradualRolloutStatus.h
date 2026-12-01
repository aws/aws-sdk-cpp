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
enum class GradualRolloutStatus { NOT_SET, IN_PROGRESS, COMPLETED, CANCELLED };

namespace GradualRolloutStatusMapper {
AWS_AMPLIFYGEN3_API GradualRolloutStatus GetGradualRolloutStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForGradualRolloutStatus(GradualRolloutStatus value);
}  // namespace GradualRolloutStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
