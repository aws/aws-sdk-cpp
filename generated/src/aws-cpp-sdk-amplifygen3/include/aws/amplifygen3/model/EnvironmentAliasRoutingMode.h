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
enum class EnvironmentAliasRoutingMode { NOT_SET, AUTO_ROUTE_TO_LATEST, MANUAL };

namespace EnvironmentAliasRoutingModeMapper {
AWS_AMPLIFYGEN3_API EnvironmentAliasRoutingMode GetEnvironmentAliasRoutingModeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForEnvironmentAliasRoutingMode(EnvironmentAliasRoutingMode value);
}  // namespace EnvironmentAliasRoutingModeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
