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
enum class ApiKeyStatus { NOT_SET, ACTIVE, INACTIVE };

namespace ApiKeyStatusMapper {
AWS_AMPLIFYGEN3_API ApiKeyStatus GetApiKeyStatusForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForApiKeyStatus(ApiKeyStatus value);
}  // namespace ApiKeyStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
