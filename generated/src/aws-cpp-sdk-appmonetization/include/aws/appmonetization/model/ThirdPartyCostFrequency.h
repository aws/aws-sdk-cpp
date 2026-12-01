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
enum class ThirdPartyCostFrequency { NOT_SET, MONTHLY };

namespace ThirdPartyCostFrequencyMapper {
AWS_APPMONETIZATION_API ThirdPartyCostFrequency GetThirdPartyCostFrequencyForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForThirdPartyCostFrequency(ThirdPartyCostFrequency value);
}  // namespace ThirdPartyCostFrequencyMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
