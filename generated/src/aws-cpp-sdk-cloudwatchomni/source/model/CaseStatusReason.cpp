/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/CaseStatusReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace CaseStatusReasonMapper {

static const int TARGET_INVOKE_ERROR_HASH = HashingUtils::HashString("TARGET_INVOKE_ERROR");
static const int TARGET_RESPONSE_INVALID_HASH = HashingUtils::HashString("TARGET_RESPONSE_INVALID");
static const int TURN_TIME_LIMIT_HASH = HashingUtils::HashString("TURN_TIME_LIMIT");
static const int RUN_STOPPED_HASH = HashingUtils::HashString("RUN_STOPPED");
static const int SCORING_THROTTLED_HASH = HashingUtils::HashString("SCORING_THROTTLED");
static const int SCORING_ERROR_HASH = HashingUtils::HashString("SCORING_ERROR");
static const int EVALUATOR_ERROR_HASH = HashingUtils::HashString("EVALUATOR_ERROR");
static const int SPANS_MISSING_HASH = HashingUtils::HashString("SPANS_MISSING");

CaseStatusReason GetCaseStatusReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == TARGET_INVOKE_ERROR_HASH) {
    return CaseStatusReason::TARGET_INVOKE_ERROR;
  } else if (hashCode == TARGET_RESPONSE_INVALID_HASH) {
    return CaseStatusReason::TARGET_RESPONSE_INVALID;
  } else if (hashCode == TURN_TIME_LIMIT_HASH) {
    return CaseStatusReason::TURN_TIME_LIMIT;
  } else if (hashCode == RUN_STOPPED_HASH) {
    return CaseStatusReason::RUN_STOPPED;
  } else if (hashCode == SCORING_THROTTLED_HASH) {
    return CaseStatusReason::SCORING_THROTTLED;
  } else if (hashCode == SCORING_ERROR_HASH) {
    return CaseStatusReason::SCORING_ERROR;
  } else if (hashCode == EVALUATOR_ERROR_HASH) {
    return CaseStatusReason::EVALUATOR_ERROR;
  } else if (hashCode == SPANS_MISSING_HASH) {
    return CaseStatusReason::SPANS_MISSING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CaseStatusReason>(hashCode);
  }

  return CaseStatusReason::NOT_SET;
}

Aws::String GetNameForCaseStatusReason(CaseStatusReason enumValue) {
  switch (enumValue) {
    case CaseStatusReason::NOT_SET:
      return {};
    case CaseStatusReason::TARGET_INVOKE_ERROR:
      return "TARGET_INVOKE_ERROR";
    case CaseStatusReason::TARGET_RESPONSE_INVALID:
      return "TARGET_RESPONSE_INVALID";
    case CaseStatusReason::TURN_TIME_LIMIT:
      return "TURN_TIME_LIMIT";
    case CaseStatusReason::RUN_STOPPED:
      return "RUN_STOPPED";
    case CaseStatusReason::SCORING_THROTTLED:
      return "SCORING_THROTTLED";
    case CaseStatusReason::SCORING_ERROR:
      return "SCORING_ERROR";
    case CaseStatusReason::EVALUATOR_ERROR:
      return "EVALUATOR_ERROR";
    case CaseStatusReason::SPANS_MISSING:
      return "SPANS_MISSING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CaseStatusReasonMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
