/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/RecommendationDecision.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace RecommendationDecisionMapper {

static const int ACCEPTED_HASH = HashingUtils::HashString("ACCEPTED");
static const int REJECTED_HASH = HashingUtils::HashString("REJECTED");
static const int REVERTED_HASH = HashingUtils::HashString("REVERTED");

RecommendationDecision GetRecommendationDecisionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACCEPTED_HASH) {
    return RecommendationDecision::ACCEPTED;
  } else if (hashCode == REJECTED_HASH) {
    return RecommendationDecision::REJECTED;
  } else if (hashCode == REVERTED_HASH) {
    return RecommendationDecision::REVERTED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecommendationDecision>(hashCode);
  }

  return RecommendationDecision::NOT_SET;
}

Aws::String GetNameForRecommendationDecision(RecommendationDecision enumValue) {
  switch (enumValue) {
    case RecommendationDecision::NOT_SET:
      return {};
    case RecommendationDecision::ACCEPTED:
      return "ACCEPTED";
    case RecommendationDecision::REJECTED:
      return "REJECTED";
    case RecommendationDecision::REVERTED:
      return "REVERTED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecommendationDecisionMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
