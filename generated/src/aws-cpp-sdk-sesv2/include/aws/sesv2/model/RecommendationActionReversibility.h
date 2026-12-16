/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>

namespace Aws {
namespace SESV2 {
namespace Model {
enum class RecommendationActionReversibility { NOT_SET, REVERSIBLE, NOT_REVERSIBLE };

namespace RecommendationActionReversibilityMapper {
AWS_SESV2_API RecommendationActionReversibility GetRecommendationActionReversibilityForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForRecommendationActionReversibility(RecommendationActionReversibility value);
}  // namespace RecommendationActionReversibilityMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
