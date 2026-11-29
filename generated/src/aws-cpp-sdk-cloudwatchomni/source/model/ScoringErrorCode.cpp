/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/ScoringErrorCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace ScoringErrorCodeMapper {

static const int SCORING_THROTTLED_HASH = HashingUtils::HashString("SCORING_THROTTLED");
static const int SCORING_ERROR_HASH = HashingUtils::HashString("SCORING_ERROR");
static const int EVALUATOR_ERROR_HASH = HashingUtils::HashString("EVALUATOR_ERROR");
static const int SPANS_MISSING_HASH = HashingUtils::HashString("SPANS_MISSING");

ScoringErrorCode GetScoringErrorCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SCORING_THROTTLED_HASH) {
    return ScoringErrorCode::SCORING_THROTTLED;
  } else if (hashCode == SCORING_ERROR_HASH) {
    return ScoringErrorCode::SCORING_ERROR;
  } else if (hashCode == EVALUATOR_ERROR_HASH) {
    return ScoringErrorCode::EVALUATOR_ERROR;
  } else if (hashCode == SPANS_MISSING_HASH) {
    return ScoringErrorCode::SPANS_MISSING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ScoringErrorCode>(hashCode);
  }

  return ScoringErrorCode::NOT_SET;
}

Aws::String GetNameForScoringErrorCode(ScoringErrorCode enumValue) {
  switch (enumValue) {
    case ScoringErrorCode::NOT_SET:
      return {};
    case ScoringErrorCode::SCORING_THROTTLED:
      return "SCORING_THROTTLED";
    case ScoringErrorCode::SCORING_ERROR:
      return "SCORING_ERROR";
    case ScoringErrorCode::EVALUATOR_ERROR:
      return "EVALUATOR_ERROR";
    case ScoringErrorCode::SPANS_MISSING:
      return "SPANS_MISSING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ScoringErrorCodeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
