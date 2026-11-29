/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/VerdictReasonCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace VerdictReasonCodeMapper {

static const int PASSED_HASH = HashingUtils::HashString("PASSED");
static const int NOT_SCORED_RATE_ABOVE_MAX_HASH = HashingUtils::HashString("NOT_SCORED_RATE_ABOVE_MAX");
static const int PASS_RATE_BELOW_MIN_HASH = HashingUtils::HashString("PASS_RATE_BELOW_MIN");
static const int AVERAGE_BELOW_MIN_HASH = HashingUtils::HashString("AVERAGE_BELOW_MIN");
static const int AVERAGE_ABOVE_MAX_HASH = HashingUtils::HashString("AVERAGE_ABOVE_MAX");
static const int STOPPED_HASH = HashingUtils::HashString("STOPPED");
static const int RUNNER_FAILED_HASH = HashingUtils::HashString("RUNNER_FAILED");
static const int RESULTS_WRITE_DENIED_HASH = HashingUtils::HashString("RESULTS_WRITE_DENIED");
static const int INTERNAL_ERROR_HASH = HashingUtils::HashString("INTERNAL_ERROR");
static const int BELOW_CONTROL_HASH = HashingUtils::HashString("BELOW_CONTROL");
static const int REGRESSED_CASES_ABOVE_MAX_HASH = HashingUtils::HashString("REGRESSED_CASES_ABOVE_MAX");
static const int FIXED_CASES_BELOW_MIN_HASH = HashingUtils::HashString("FIXED_CASES_BELOW_MIN");
static const int UNPAIRED_CASE_RATE_ABOVE_MAX_HASH = HashingUtils::HashString("UNPAIRED_CASE_RATE_ABOVE_MAX");
static const int SCORE_REGRESSED_HASH = HashingUtils::HashString("SCORE_REGRESSED");
static const int CONTROL_DID_NOT_FINISH_HASH = HashingUtils::HashString("CONTROL_DID_NOT_FINISH");
static const int RESULTS_WRITE_FAILED_HASH = HashingUtils::HashString("RESULTS_WRITE_FAILED");

VerdictReasonCode GetVerdictReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PASSED_HASH) {
    return VerdictReasonCode::PASSED;
  } else if (hashCode == NOT_SCORED_RATE_ABOVE_MAX_HASH) {
    return VerdictReasonCode::NOT_SCORED_RATE_ABOVE_MAX;
  } else if (hashCode == PASS_RATE_BELOW_MIN_HASH) {
    return VerdictReasonCode::PASS_RATE_BELOW_MIN;
  } else if (hashCode == AVERAGE_BELOW_MIN_HASH) {
    return VerdictReasonCode::AVERAGE_BELOW_MIN;
  } else if (hashCode == AVERAGE_ABOVE_MAX_HASH) {
    return VerdictReasonCode::AVERAGE_ABOVE_MAX;
  } else if (hashCode == STOPPED_HASH) {
    return VerdictReasonCode::STOPPED;
  } else if (hashCode == RUNNER_FAILED_HASH) {
    return VerdictReasonCode::RUNNER_FAILED;
  } else if (hashCode == RESULTS_WRITE_DENIED_HASH) {
    return VerdictReasonCode::RESULTS_WRITE_DENIED;
  } else if (hashCode == INTERNAL_ERROR_HASH) {
    return VerdictReasonCode::INTERNAL_ERROR;
  } else if (hashCode == BELOW_CONTROL_HASH) {
    return VerdictReasonCode::BELOW_CONTROL;
  } else if (hashCode == REGRESSED_CASES_ABOVE_MAX_HASH) {
    return VerdictReasonCode::REGRESSED_CASES_ABOVE_MAX;
  } else if (hashCode == FIXED_CASES_BELOW_MIN_HASH) {
    return VerdictReasonCode::FIXED_CASES_BELOW_MIN;
  } else if (hashCode == UNPAIRED_CASE_RATE_ABOVE_MAX_HASH) {
    return VerdictReasonCode::UNPAIRED_CASE_RATE_ABOVE_MAX;
  } else if (hashCode == SCORE_REGRESSED_HASH) {
    return VerdictReasonCode::SCORE_REGRESSED;
  } else if (hashCode == CONTROL_DID_NOT_FINISH_HASH) {
    return VerdictReasonCode::CONTROL_DID_NOT_FINISH;
  } else if (hashCode == RESULTS_WRITE_FAILED_HASH) {
    return VerdictReasonCode::RESULTS_WRITE_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VerdictReasonCode>(hashCode);
  }

  return VerdictReasonCode::NOT_SET;
}

Aws::String GetNameForVerdictReasonCode(VerdictReasonCode enumValue) {
  switch (enumValue) {
    case VerdictReasonCode::NOT_SET:
      return {};
    case VerdictReasonCode::PASSED:
      return "PASSED";
    case VerdictReasonCode::NOT_SCORED_RATE_ABOVE_MAX:
      return "NOT_SCORED_RATE_ABOVE_MAX";
    case VerdictReasonCode::PASS_RATE_BELOW_MIN:
      return "PASS_RATE_BELOW_MIN";
    case VerdictReasonCode::AVERAGE_BELOW_MIN:
      return "AVERAGE_BELOW_MIN";
    case VerdictReasonCode::AVERAGE_ABOVE_MAX:
      return "AVERAGE_ABOVE_MAX";
    case VerdictReasonCode::STOPPED:
      return "STOPPED";
    case VerdictReasonCode::RUNNER_FAILED:
      return "RUNNER_FAILED";
    case VerdictReasonCode::RESULTS_WRITE_DENIED:
      return "RESULTS_WRITE_DENIED";
    case VerdictReasonCode::INTERNAL_ERROR:
      return "INTERNAL_ERROR";
    case VerdictReasonCode::BELOW_CONTROL:
      return "BELOW_CONTROL";
    case VerdictReasonCode::REGRESSED_CASES_ABOVE_MAX:
      return "REGRESSED_CASES_ABOVE_MAX";
    case VerdictReasonCode::FIXED_CASES_BELOW_MIN:
      return "FIXED_CASES_BELOW_MIN";
    case VerdictReasonCode::UNPAIRED_CASE_RATE_ABOVE_MAX:
      return "UNPAIRED_CASE_RATE_ABOVE_MAX";
    case VerdictReasonCode::SCORE_REGRESSED:
      return "SCORE_REGRESSED";
    case VerdictReasonCode::CONTROL_DID_NOT_FINISH:
      return "CONTROL_DID_NOT_FINISH";
    case VerdictReasonCode::RESULTS_WRITE_FAILED:
      return "RESULTS_WRITE_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VerdictReasonCodeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
