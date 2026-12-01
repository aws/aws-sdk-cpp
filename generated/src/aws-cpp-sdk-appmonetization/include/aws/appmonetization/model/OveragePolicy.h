/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class OveragePolicy { NOT_SET, NO_OVERAGE_THROTTLE, APPLY_FIXED_OVERAGE, APPLY_TIERED_OVERAGE };

namespace OveragePolicyMapper {
AWS_APPMONETIZATION_API OveragePolicy GetOveragePolicyForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForOveragePolicy(OveragePolicy value);
}  // namespace OveragePolicyMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
