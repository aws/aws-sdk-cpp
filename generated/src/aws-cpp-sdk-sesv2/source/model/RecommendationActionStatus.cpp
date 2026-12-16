/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/RecommendationActionStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace RecommendationActionStatusMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int SUCCESS_HASH = HashingUtils::HashString("SUCCESS");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

RecommendationActionStatus GetRecommendationActionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return RecommendationActionStatus::PENDING;
  } else if (hashCode == IN_PROGRESS_HASH) {
    return RecommendationActionStatus::IN_PROGRESS;
  } else if (hashCode == SUCCESS_HASH) {
    return RecommendationActionStatus::SUCCESS;
  } else if (hashCode == FAILED_HASH) {
    return RecommendationActionStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecommendationActionStatus>(hashCode);
  }

  return RecommendationActionStatus::NOT_SET;
}

Aws::String GetNameForRecommendationActionStatus(RecommendationActionStatus enumValue) {
  switch (enumValue) {
    case RecommendationActionStatus::NOT_SET:
      return {};
    case RecommendationActionStatus::PENDING:
      return "PENDING";
    case RecommendationActionStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case RecommendationActionStatus::SUCCESS:
      return "SUCCESS";
    case RecommendationActionStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecommendationActionStatusMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
