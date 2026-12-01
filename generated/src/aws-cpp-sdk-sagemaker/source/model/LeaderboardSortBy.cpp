/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/LeaderboardSortBy.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace LeaderboardSortByMapper {

static const int CREATION_TIME_HASH = HashingUtils::HashString("CREATION_TIME");
static const int METRIC_HASH = HashingUtils::HashString("METRIC");

LeaderboardSortBy GetLeaderboardSortByForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATION_TIME_HASH) {
    return LeaderboardSortBy::CREATION_TIME;
  } else if (hashCode == METRIC_HASH) {
    return LeaderboardSortBy::METRIC;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LeaderboardSortBy>(hashCode);
  }

  return LeaderboardSortBy::NOT_SET;
}

Aws::String GetNameForLeaderboardSortBy(LeaderboardSortBy enumValue) {
  switch (enumValue) {
    case LeaderboardSortBy::NOT_SET:
      return {};
    case LeaderboardSortBy::CREATION_TIME:
      return "CREATION_TIME";
    case LeaderboardSortBy::METRIC:
      return "METRIC";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LeaderboardSortByMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
