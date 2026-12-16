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
enum class AIRecommendationCurrency { NOT_SET, USD };

namespace AIRecommendationCurrencyMapper {
AWS_SAGEMAKER_API AIRecommendationCurrency GetAIRecommendationCurrencyForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForAIRecommendationCurrency(AIRecommendationCurrency value);
}  // namespace AIRecommendationCurrencyMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
