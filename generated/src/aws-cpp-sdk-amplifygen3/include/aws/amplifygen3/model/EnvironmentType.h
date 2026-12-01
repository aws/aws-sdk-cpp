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
enum class EnvironmentType { NOT_SET, PRODUCTION, PREVIEW, CUSTOM };

namespace EnvironmentTypeMapper {
AWS_AMPLIFYGEN3_API EnvironmentType GetEnvironmentTypeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForEnvironmentType(EnvironmentType value);
}  // namespace EnvironmentTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
