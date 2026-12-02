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
enum class EnvironmentVariableType { NOT_SET, PLAINTEXT, SENSITIVE };

namespace EnvironmentVariableTypeMapper {
AWS_AMPLIFYGEN3_API EnvironmentVariableType GetEnvironmentVariableTypeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForEnvironmentVariableType(EnvironmentVariableType value);
}  // namespace EnvironmentVariableTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
