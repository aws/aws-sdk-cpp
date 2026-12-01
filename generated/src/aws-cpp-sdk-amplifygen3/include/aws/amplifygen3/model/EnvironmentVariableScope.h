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
enum class EnvironmentVariableScope { NOT_SET, BUILD, RUNTIME, ALL, BACKEND };

namespace EnvironmentVariableScopeMapper {
AWS_AMPLIFYGEN3_API EnvironmentVariableScope GetEnvironmentVariableScopeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForEnvironmentVariableScope(EnvironmentVariableScope value);
}  // namespace EnvironmentVariableScopeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
