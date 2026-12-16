/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/AIRecommendationTargetResult.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace AIRecommendationTargetResultMapper {

static const int MET_HASH = HashingUtils::HashString("MET");
static const int NOT_MET_HASH = HashingUtils::HashString("NOT_MET");

AIRecommendationTargetResult GetAIRecommendationTargetResultForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MET_HASH) {
    return AIRecommendationTargetResult::MET;
  } else if (hashCode == NOT_MET_HASH) {
    return AIRecommendationTargetResult::NOT_MET;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AIRecommendationTargetResult>(hashCode);
  }

  return AIRecommendationTargetResult::NOT_SET;
}

Aws::String GetNameForAIRecommendationTargetResult(AIRecommendationTargetResult enumValue) {
  switch (enumValue) {
    case AIRecommendationTargetResult::NOT_SET:
      return {};
    case AIRecommendationTargetResult::MET:
      return "MET";
    case AIRecommendationTargetResult::NOT_MET:
      return "NOT_MET";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AIRecommendationTargetResultMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
