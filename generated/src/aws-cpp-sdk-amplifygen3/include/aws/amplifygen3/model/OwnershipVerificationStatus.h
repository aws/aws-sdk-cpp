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
enum class OwnershipVerificationStatus { NOT_SET, PENDING_VERIFICATION, VERIFIED, FAILED };

namespace OwnershipVerificationStatusMapper {
AWS_AMPLIFYGEN3_API OwnershipVerificationStatus GetOwnershipVerificationStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForOwnershipVerificationStatus(OwnershipVerificationStatus value);
}  // namespace OwnershipVerificationStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
