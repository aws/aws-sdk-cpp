/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class RegionalScopeMode { NOT_SET, ALL_REGIONS, INCLUDE, EXCLUDE };

namespace RegionalScopeModeMapper {
AWS_ACM_API RegionalScopeMode GetRegionalScopeModeForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForRegionalScopeMode(RegionalScopeMode value);
}  // namespace RegionalScopeModeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
