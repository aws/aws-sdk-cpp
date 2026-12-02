/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class ReleaseStatus { NOT_SET, ACTIVE, PENDING, PRE_PROD };

namespace ReleaseStatusMapper {
AWS_ASSURANCE_API ReleaseStatus GetReleaseStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForReleaseStatus(ReleaseStatus value);
}  // namespace ReleaseStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
