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
enum class SkewProtectionStatus { NOT_SET, ENABLED, DISABLED };

namespace SkewProtectionStatusMapper {
AWS_AMPLIFYGEN3_API SkewProtectionStatus GetSkewProtectionStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForSkewProtectionStatus(SkewProtectionStatus value);
}  // namespace SkewProtectionStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
