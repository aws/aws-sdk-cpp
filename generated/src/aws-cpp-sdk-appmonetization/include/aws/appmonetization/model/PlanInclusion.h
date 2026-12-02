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
enum class PlanInclusion { NOT_SET, INCLUDE, EXCLUDE };

namespace PlanInclusionMapper {
AWS_APPMONETIZATION_API PlanInclusion GetPlanInclusionForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForPlanInclusion(PlanInclusion value);
}  // namespace PlanInclusionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
