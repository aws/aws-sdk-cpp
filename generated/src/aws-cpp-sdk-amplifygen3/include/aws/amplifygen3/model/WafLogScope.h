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
enum class WafLogScope { NOT_SET, ALL_REQUESTS, BLOCKED_ONLY };

namespace WafLogScopeMapper {
AWS_AMPLIFYGEN3_API WafLogScope GetWafLogScopeForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForWafLogScope(WafLogScope value);
}  // namespace WafLogScopeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
