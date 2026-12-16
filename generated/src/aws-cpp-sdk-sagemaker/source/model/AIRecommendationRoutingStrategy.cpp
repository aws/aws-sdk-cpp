/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/AIRecommendationRoutingStrategy.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace AIRecommendationRoutingStrategyMapper {

static const int LEAST_OUTSTANDING_REQUESTS_HASH = HashingUtils::HashString("LEAST_OUTSTANDING_REQUESTS");
static const int RANDOM_HASH = HashingUtils::HashString("RANDOM");

AIRecommendationRoutingStrategy GetAIRecommendationRoutingStrategyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LEAST_OUTSTANDING_REQUESTS_HASH) {
    return AIRecommendationRoutingStrategy::LEAST_OUTSTANDING_REQUESTS;
  } else if (hashCode == RANDOM_HASH) {
    return AIRecommendationRoutingStrategy::RANDOM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AIRecommendationRoutingStrategy>(hashCode);
  }

  return AIRecommendationRoutingStrategy::NOT_SET;
}

Aws::String GetNameForAIRecommendationRoutingStrategy(AIRecommendationRoutingStrategy enumValue) {
  switch (enumValue) {
    case AIRecommendationRoutingStrategy::NOT_SET:
      return {};
    case AIRecommendationRoutingStrategy::LEAST_OUTSTANDING_REQUESTS:
      return "LEAST_OUTSTANDING_REQUESTS";
    case AIRecommendationRoutingStrategy::RANDOM:
      return "RANDOM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AIRecommendationRoutingStrategyMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
