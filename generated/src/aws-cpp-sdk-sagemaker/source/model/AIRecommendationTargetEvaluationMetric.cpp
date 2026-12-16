/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/AIRecommendationTargetEvaluationMetric.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace AIRecommendationTargetEvaluationMetricMapper {

static const int ttft_ms_HASH = HashingUtils::HashString("ttft-ms");
static const int throughput_HASH = HashingUtils::HashString("throughput");
static const int cost_HASH = HashingUtils::HashString("cost");
static const int request_latency_ms_HASH = HashingUtils::HashString("request-latency-ms");
static const int requests_per_second_HASH = HashingUtils::HashString("requests-per-second");
static const int cost_per_million_tokens_HASH = HashingUtils::HashString("cost-per-million-tokens");
static const int concurrency_HASH = HashingUtils::HashString("concurrency");

AIRecommendationTargetEvaluationMetric GetAIRecommendationTargetEvaluationMetricForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ttft_ms_HASH) {
    return AIRecommendationTargetEvaluationMetric::ttft_ms;
  } else if (hashCode == throughput_HASH) {
    return AIRecommendationTargetEvaluationMetric::throughput;
  } else if (hashCode == cost_HASH) {
    return AIRecommendationTargetEvaluationMetric::cost;
  } else if (hashCode == request_latency_ms_HASH) {
    return AIRecommendationTargetEvaluationMetric::request_latency_ms;
  } else if (hashCode == requests_per_second_HASH) {
    return AIRecommendationTargetEvaluationMetric::requests_per_second;
  } else if (hashCode == cost_per_million_tokens_HASH) {
    return AIRecommendationTargetEvaluationMetric::cost_per_million_tokens;
  } else if (hashCode == concurrency_HASH) {
    return AIRecommendationTargetEvaluationMetric::concurrency;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AIRecommendationTargetEvaluationMetric>(hashCode);
  }

  return AIRecommendationTargetEvaluationMetric::NOT_SET;
}

Aws::String GetNameForAIRecommendationTargetEvaluationMetric(AIRecommendationTargetEvaluationMetric enumValue) {
  switch (enumValue) {
    case AIRecommendationTargetEvaluationMetric::NOT_SET:
      return {};
    case AIRecommendationTargetEvaluationMetric::ttft_ms:
      return "ttft-ms";
    case AIRecommendationTargetEvaluationMetric::throughput:
      return "throughput";
    case AIRecommendationTargetEvaluationMetric::cost:
      return "cost";
    case AIRecommendationTargetEvaluationMetric::request_latency_ms:
      return "request-latency-ms";
    case AIRecommendationTargetEvaluationMetric::requests_per_second:
      return "requests-per-second";
    case AIRecommendationTargetEvaluationMetric::cost_per_million_tokens:
      return "cost-per-million-tokens";
    case AIRecommendationTargetEvaluationMetric::concurrency:
      return "concurrency";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AIRecommendationTargetEvaluationMetricMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
