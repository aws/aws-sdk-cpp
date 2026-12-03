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
enum class BackendStatus { NOT_SET, READY, CREATING, DELETING, PAUSING, PAUSED, RESUMING };

namespace BackendStatusMapper {
AWS_AMPLIFYGEN3_API BackendStatus GetBackendStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForBackendStatus(BackendStatus value);
}  // namespace BackendStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
