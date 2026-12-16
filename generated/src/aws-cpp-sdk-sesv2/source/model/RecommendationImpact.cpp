/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/RecommendationImpact.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace RecommendationImpactMapper {

static const int LOW_HASH = HashingUtils::HashString("LOW");
static const int HIGH_HASH = HashingUtils::HashString("HIGH");
static const int NONE_HASH = HashingUtils::HashString("NONE");
static const int MEDIUM_HASH = HashingUtils::HashString("MEDIUM");
static const int CRITICAL_HASH = HashingUtils::HashString("CRITICAL");

RecommendationImpact GetRecommendationImpactForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LOW_HASH) {
    return RecommendationImpact::LOW;
  } else if (hashCode == HIGH_HASH) {
    return RecommendationImpact::HIGH;
  } else if (hashCode == NONE_HASH) {
    return RecommendationImpact::NONE;
  } else if (hashCode == MEDIUM_HASH) {
    return RecommendationImpact::MEDIUM;
  } else if (hashCode == CRITICAL_HASH) {
    return RecommendationImpact::CRITICAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecommendationImpact>(hashCode);
  }

  return RecommendationImpact::NOT_SET;
}

Aws::String GetNameForRecommendationImpact(RecommendationImpact enumValue) {
  switch (enumValue) {
    case RecommendationImpact::NOT_SET:
      return {};
    case RecommendationImpact::LOW:
      return "LOW";
    case RecommendationImpact::HIGH:
      return "HIGH";
    case RecommendationImpact::NONE:
      return "NONE";
    case RecommendationImpact::MEDIUM:
      return "MEDIUM";
    case RecommendationImpact::CRITICAL:
      return "CRITICAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecommendationImpactMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
