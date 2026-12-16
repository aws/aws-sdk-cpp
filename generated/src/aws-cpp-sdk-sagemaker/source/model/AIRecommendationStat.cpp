/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/AIRecommendationStat.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace AIRecommendationStatMapper {

static const int average_HASH = HashingUtils::HashString("average");
static const int p50_HASH = HashingUtils::HashString("p50");
static const int p90_HASH = HashingUtils::HashString("p90");
static const int p95_HASH = HashingUtils::HashString("p95");
static const int p99_HASH = HashingUtils::HashString("p99");
static const int max_HASH = HashingUtils::HashString("max");
static const int min_HASH = HashingUtils::HashString("min");

AIRecommendationStat GetAIRecommendationStatForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == average_HASH) {
    return AIRecommendationStat::average;
  } else if (hashCode == p50_HASH) {
    return AIRecommendationStat::p50;
  } else if (hashCode == p90_HASH) {
    return AIRecommendationStat::p90;
  } else if (hashCode == p95_HASH) {
    return AIRecommendationStat::p95;
  } else if (hashCode == p99_HASH) {
    return AIRecommendationStat::p99;
  } else if (hashCode == max_HASH) {
    return AIRecommendationStat::max;
  } else if (hashCode == min_HASH) {
    return AIRecommendationStat::min;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AIRecommendationStat>(hashCode);
  }

  return AIRecommendationStat::NOT_SET;
}

Aws::String GetNameForAIRecommendationStat(AIRecommendationStat enumValue) {
  switch (enumValue) {
    case AIRecommendationStat::NOT_SET:
      return {};
    case AIRecommendationStat::average:
      return "average";
    case AIRecommendationStat::p50:
      return "p50";
    case AIRecommendationStat::p90:
      return "p90";
    case AIRecommendationStat::p95:
      return "p95";
    case AIRecommendationStat::p99:
      return "p99";
    case AIRecommendationStat::max:
      return "max";
    case AIRecommendationStat::min:
      return "min";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AIRecommendationStatMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
