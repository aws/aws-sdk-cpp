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
enum class PlanRecommendationAppType { NOT_SET, INFRASTRUCTURE, DAILY_WORKFLOW, PERIODIC_WORKFLOW, POINT_UTILITY, CREATIVE, API_WRAPPER };

namespace PlanRecommendationAppTypeMapper {
AWS_APPMONETIZATION_API PlanRecommendationAppType GetPlanRecommendationAppTypeForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForPlanRecommendationAppType(PlanRecommendationAppType value);
}  // namespace PlanRecommendationAppTypeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
