/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/LeaderboardSortOrder.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace LeaderboardSortOrderMapper {

static const int ASCENDING_HASH = HashingUtils::HashString("ASCENDING");
static const int DESCENDING_HASH = HashingUtils::HashString("DESCENDING");

LeaderboardSortOrder GetLeaderboardSortOrderForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ASCENDING_HASH) {
    return LeaderboardSortOrder::ASCENDING;
  } else if (hashCode == DESCENDING_HASH) {
    return LeaderboardSortOrder::DESCENDING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LeaderboardSortOrder>(hashCode);
  }

  return LeaderboardSortOrder::NOT_SET;
}

Aws::String GetNameForLeaderboardSortOrder(LeaderboardSortOrder enumValue) {
  switch (enumValue) {
    case LeaderboardSortOrder::NOT_SET:
      return {};
    case LeaderboardSortOrder::ASCENDING:
      return "ASCENDING";
    case LeaderboardSortOrder::DESCENDING:
      return "DESCENDING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LeaderboardSortOrderMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
