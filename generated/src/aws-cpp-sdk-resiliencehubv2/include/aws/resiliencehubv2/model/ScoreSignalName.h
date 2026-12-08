/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
enum class ScoreSignalName {
  NOT_SET,
  FAILURE_MODE_FINDING_SEVERITY,
  FAILURE_MODE_FINDING_RESOLUTION_RATE,
  POLICY_ACHIEVABILITY,
  FAILURE_MODE_ASSESSMENT_RECENCY,
  TEST_RUN_SUCCESS_RATE
};

namespace ScoreSignalNameMapper {
AWS_RESILIENCEHUBV2_API ScoreSignalName GetScoreSignalNameForName(const Aws::String& name);

AWS_RESILIENCEHUBV2_API Aws::String GetNameForScoreSignalName(ScoreSignalName value);
}  // namespace ScoreSignalNameMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
