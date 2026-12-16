/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/RecommendationStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace RecommendationStatusMapper {

static const int OPEN_HASH = HashingUtils::HashString("OPEN");
static const int FIXED_HASH = HashingUtils::HashString("FIXED");
static const int PENDING_REVIEW_HASH = HashingUtils::HashString("PENDING_REVIEW");
static const int ACCEPTED_HASH = HashingUtils::HashString("ACCEPTED");
static const int REJECTED_HASH = HashingUtils::HashString("REJECTED");
static const int MONITORING_HASH = HashingUtils::HashString("MONITORING");
static const int REVERTED_HASH = HashingUtils::HashString("REVERTED");

RecommendationStatus GetRecommendationStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OPEN_HASH) {
    return RecommendationStatus::OPEN;
  } else if (hashCode == FIXED_HASH) {
    return RecommendationStatus::FIXED;
  } else if (hashCode == PENDING_REVIEW_HASH) {
    return RecommendationStatus::PENDING_REVIEW;
  } else if (hashCode == ACCEPTED_HASH) {
    return RecommendationStatus::ACCEPTED;
  } else if (hashCode == REJECTED_HASH) {
    return RecommendationStatus::REJECTED;
  } else if (hashCode == MONITORING_HASH) {
    return RecommendationStatus::MONITORING;
  } else if (hashCode == REVERTED_HASH) {
    return RecommendationStatus::REVERTED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecommendationStatus>(hashCode);
  }

  return RecommendationStatus::NOT_SET;
}

Aws::String GetNameForRecommendationStatus(RecommendationStatus enumValue) {
  switch (enumValue) {
    case RecommendationStatus::NOT_SET:
      return {};
    case RecommendationStatus::OPEN:
      return "OPEN";
    case RecommendationStatus::FIXED:
      return "FIXED";
    case RecommendationStatus::PENDING_REVIEW:
      return "PENDING_REVIEW";
    case RecommendationStatus::ACCEPTED:
      return "ACCEPTED";
    case RecommendationStatus::REJECTED:
      return "REJECTED";
    case RecommendationStatus::MONITORING:
      return "MONITORING";
    case RecommendationStatus::REVERTED:
      return "REVERTED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecommendationStatusMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
