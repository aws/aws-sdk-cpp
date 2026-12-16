/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/RecommendationActionReversibility.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace RecommendationActionReversibilityMapper {

static const int REVERSIBLE_HASH = HashingUtils::HashString("REVERSIBLE");
static const int NOT_REVERSIBLE_HASH = HashingUtils::HashString("NOT_REVERSIBLE");

RecommendationActionReversibility GetRecommendationActionReversibilityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == REVERSIBLE_HASH) {
    return RecommendationActionReversibility::REVERSIBLE;
  } else if (hashCode == NOT_REVERSIBLE_HASH) {
    return RecommendationActionReversibility::NOT_REVERSIBLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecommendationActionReversibility>(hashCode);
  }

  return RecommendationActionReversibility::NOT_SET;
}

Aws::String GetNameForRecommendationActionReversibility(RecommendationActionReversibility enumValue) {
  switch (enumValue) {
    case RecommendationActionReversibility::NOT_SET:
      return {};
    case RecommendationActionReversibility::REVERSIBLE:
      return "REVERSIBLE";
    case RecommendationActionReversibility::NOT_REVERSIBLE:
      return "NOT_REVERSIBLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecommendationActionReversibilityMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
