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
enum class PlanTier { NOT_SET, BASIC, PRO };

namespace PlanTierMapper {
AWS_AMPLIFYGEN3_API PlanTier GetPlanTierForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForPlanTier(PlanTier value);
}  // namespace PlanTierMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
