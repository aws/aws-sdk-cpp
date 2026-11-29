/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
enum class VerdictReasonCode {
  NOT_SET,
  PASSED,
  NOT_SCORED_RATE_ABOVE_MAX,
  PASS_RATE_BELOW_MIN,
  AVERAGE_BELOW_MIN,
  AVERAGE_ABOVE_MAX,
  STOPPED,
  RUNNER_FAILED,
  RESULTS_WRITE_DENIED,
  INTERNAL_ERROR,
  BELOW_CONTROL,
  REGRESSED_CASES_ABOVE_MAX,
  FIXED_CASES_BELOW_MIN,
  UNPAIRED_CASE_RATE_ABOVE_MAX,
  SCORE_REGRESSED,
  CONTROL_DID_NOT_FINISH,
  RESULTS_WRITE_FAILED
};

namespace VerdictReasonCodeMapper {
AWS_CLOUDWATCHOMNI_API VerdictReasonCode GetVerdictReasonCodeForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForVerdictReasonCode(VerdictReasonCode value);
}  // namespace VerdictReasonCodeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
