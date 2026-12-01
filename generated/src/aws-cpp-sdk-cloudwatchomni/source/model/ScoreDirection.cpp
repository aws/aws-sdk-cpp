/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/ScoreDirection.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace ScoreDirectionMapper {

static const int HIGHER_IS_BETTER_HASH = HashingUtils::HashString("HIGHER_IS_BETTER");
static const int LOWER_IS_BETTER_HASH = HashingUtils::HashString("LOWER_IS_BETTER");

ScoreDirection GetScoreDirectionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HIGHER_IS_BETTER_HASH) {
    return ScoreDirection::HIGHER_IS_BETTER;
  } else if (hashCode == LOWER_IS_BETTER_HASH) {
    return ScoreDirection::LOWER_IS_BETTER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ScoreDirection>(hashCode);
  }

  return ScoreDirection::NOT_SET;
}

Aws::String GetNameForScoreDirection(ScoreDirection enumValue) {
  switch (enumValue) {
    case ScoreDirection::NOT_SET:
      return {};
    case ScoreDirection::HIGHER_IS_BETTER:
      return "HIGHER_IS_BETTER";
    case ScoreDirection::LOWER_IS_BETTER:
      return "LOWER_IS_BETTER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ScoreDirectionMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
