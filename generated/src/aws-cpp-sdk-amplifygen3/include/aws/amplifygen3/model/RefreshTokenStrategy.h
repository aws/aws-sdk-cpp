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
enum class RefreshTokenStrategy { NOT_SET, OFFLINE_ACCESS_SCOPE, NO_SCOPE };

namespace RefreshTokenStrategyMapper {
AWS_AMPLIFYGEN3_API RefreshTokenStrategy GetRefreshTokenStrategyForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForRefreshTokenStrategy(RefreshTokenStrategy value);
}  // namespace RefreshTokenStrategyMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
