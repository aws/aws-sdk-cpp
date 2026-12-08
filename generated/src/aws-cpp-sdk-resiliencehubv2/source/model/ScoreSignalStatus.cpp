/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/ScoreSignalStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace ScoreSignalStatusMapper {

static const int SCORED_HASH = HashingUtils::HashString("SCORED");
static const int INSUFFICIENT_DATA_HASH = HashingUtils::HashString("INSUFFICIENT_DATA");

ScoreSignalStatus GetScoreSignalStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SCORED_HASH) {
    return ScoreSignalStatus::SCORED;
  } else if (hashCode == INSUFFICIENT_DATA_HASH) {
    return ScoreSignalStatus::INSUFFICIENT_DATA;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ScoreSignalStatus>(hashCode);
  }

  return ScoreSignalStatus::NOT_SET;
}

Aws::String GetNameForScoreSignalStatus(ScoreSignalStatus enumValue) {
  switch (enumValue) {
    case ScoreSignalStatus::NOT_SET:
      return {};
    case ScoreSignalStatus::SCORED:
      return "SCORED";
    case ScoreSignalStatus::INSUFFICIENT_DATA:
      return "INSUFFICIENT_DATA";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ScoreSignalStatusMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
