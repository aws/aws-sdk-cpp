/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/RecommendationConfidence.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace RecommendationConfidenceMapper {

static const int HIGH_HASH = HashingUtils::HashString("HIGH");
static const int MEDIUM_HASH = HashingUtils::HashString("MEDIUM");
static const int LOW_HASH = HashingUtils::HashString("LOW");

RecommendationConfidence GetRecommendationConfidenceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HIGH_HASH) {
    return RecommendationConfidence::HIGH;
  } else if (hashCode == MEDIUM_HASH) {
    return RecommendationConfidence::MEDIUM;
  } else if (hashCode == LOW_HASH) {
    return RecommendationConfidence::LOW;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecommendationConfidence>(hashCode);
  }

  return RecommendationConfidence::NOT_SET;
}

Aws::String GetNameForRecommendationConfidence(RecommendationConfidence enumValue) {
  switch (enumValue) {
    case RecommendationConfidence::NOT_SET:
      return {};
    case RecommendationConfidence::HIGH:
      return "HIGH";
    case RecommendationConfidence::MEDIUM:
      return "MEDIUM";
    case RecommendationConfidence::LOW:
      return "LOW";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecommendationConfidenceMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
