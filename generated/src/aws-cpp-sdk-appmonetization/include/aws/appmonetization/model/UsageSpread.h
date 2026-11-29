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
enum class UsageSpread { NOT_SET, SIMILAR, NORMAL, VARIED, EXTREME };

namespace UsageSpreadMapper {
AWS_APPMONETIZATION_API UsageSpread GetUsageSpreadForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForUsageSpread(UsageSpread value);
}  // namespace UsageSpreadMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
