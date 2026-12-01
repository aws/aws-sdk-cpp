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
enum class AppEnvironmentType { NOT_SET, PRODUCTION, PREVIEW };

namespace AppEnvironmentTypeMapper {
AWS_AMPLIFYGEN3_API AppEnvironmentType GetAppEnvironmentTypeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForAppEnvironmentType(AppEnvironmentType value);
}  // namespace AppEnvironmentTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
