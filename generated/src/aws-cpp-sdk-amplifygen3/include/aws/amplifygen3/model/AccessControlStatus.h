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
enum class AccessControlStatus { NOT_SET, ENABLING, ENABLED, ENABLE_FAILED, UPDATING, UPDATE_FAILED, DISABLING, DISABLED, DISABLE_FAILED };

namespace AccessControlStatusMapper {
AWS_AMPLIFYGEN3_API AccessControlStatus GetAccessControlStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForAccessControlStatus(AccessControlStatus value);
}  // namespace AccessControlStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
