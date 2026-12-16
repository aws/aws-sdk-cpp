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
enum class AIRecommendationTargetEvaluationMetric {
  NOT_SET,
  ttft_ms,
  throughput,
  cost,
  request_latency_ms,
  requests_per_second,
  cost_per_million_tokens,
  concurrency
};

namespace AIRecommendationTargetEvaluationMetricMapper {
AWS_SAGEMAKER_API AIRecommendationTargetEvaluationMetric GetAIRecommendationTargetEvaluationMetricForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForAIRecommendationTargetEvaluationMetric(AIRecommendationTargetEvaluationMetric value);
}  // namespace AIRecommendationTargetEvaluationMetricMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
