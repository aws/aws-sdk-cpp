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
enum class PlanRecommendationCostStatus { NOT_SET, COMPLETE, INCOMPLETE, NOT_CHECKED };

namespace PlanRecommendationCostStatusMapper {
AWS_APPMONETIZATION_API PlanRecommendationCostStatus GetPlanRecommendationCostStatusForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForPlanRecommendationCostStatus(PlanRecommendationCostStatus value);
}  // namespace PlanRecommendationCostStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
