/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

namespace Aws {
namespace SageMaker {
namespace Model {
enum class AIRecommendationRoutingStrategy { NOT_SET, LEAST_OUTSTANDING_REQUESTS, RANDOM };

namespace AIRecommendationRoutingStrategyMapper {
AWS_SAGEMAKER_API AIRecommendationRoutingStrategy GetAIRecommendationRoutingStrategyForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForAIRecommendationRoutingStrategy(AIRecommendationRoutingStrategy value);
}  // namespace AIRecommendationRoutingStrategyMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
