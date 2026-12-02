/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/RecommendationVerdict.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace RecommendationVerdictMapper {

static const int HEALTHY_HASH = HashingUtils::HashString("HEALTHY");
static const int THIN_MARGIN_HASH = HashingUtils::HashString("THIN_MARGIN");
static const int NOT_MONETIZABLE_HASH = HashingUtils::HashString("NOT_MONETIZABLE");
static const int COST_ONLY_HASH = HashingUtils::HashString("COST_ONLY");
static const int COST_NOT_CHECKED_HASH = HashingUtils::HashString("COST_NOT_CHECKED");

RecommendationVerdict GetRecommendationVerdictForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HEALTHY_HASH) {
    return RecommendationVerdict::HEALTHY;
  } else if (hashCode == THIN_MARGIN_HASH) {
    return RecommendationVerdict::THIN_MARGIN;
  } else if (hashCode == NOT_MONETIZABLE_HASH) {
    return RecommendationVerdict::NOT_MONETIZABLE;
  } else if (hashCode == COST_ONLY_HASH) {
    return RecommendationVerdict::COST_ONLY;
  } else if (hashCode == COST_NOT_CHECKED_HASH) {
    return RecommendationVerdict::COST_NOT_CHECKED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecommendationVerdict>(hashCode);
  }

  return RecommendationVerdict::NOT_SET;
}

Aws::String GetNameForRecommendationVerdict(RecommendationVerdict enumValue) {
  switch (enumValue) {
    case RecommendationVerdict::NOT_SET:
      return {};
    case RecommendationVerdict::HEALTHY:
      return "HEALTHY";
    case RecommendationVerdict::THIN_MARGIN:
      return "THIN_MARGIN";
    case RecommendationVerdict::NOT_MONETIZABLE:
      return "NOT_MONETIZABLE";
    case RecommendationVerdict::COST_ONLY:
      return "COST_ONLY";
    case RecommendationVerdict::COST_NOT_CHECKED:
      return "COST_NOT_CHECKED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecommendationVerdictMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
