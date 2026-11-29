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
enum class RecommendationVerdict { NOT_SET, HEALTHY, THIN_MARGIN, NOT_MONETIZABLE, COST_ONLY, COST_NOT_CHECKED };

namespace RecommendationVerdictMapper {
AWS_APPMONETIZATION_API RecommendationVerdict GetRecommendationVerdictForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForRecommendationVerdict(RecommendationVerdict value);
}  // namespace RecommendationVerdictMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
