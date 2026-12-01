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
enum class CaseStatusReason {
  NOT_SET,
  TARGET_INVOKE_ERROR,
  TARGET_RESPONSE_INVALID,
  TURN_TIME_LIMIT,
  RUN_STOPPED,
  SCORING_THROTTLED,
  SCORING_ERROR,
  EVALUATOR_ERROR,
  SPANS_MISSING
};

namespace CaseStatusReasonMapper {
AWS_CLOUDWATCHOMNI_API CaseStatusReason GetCaseStatusReasonForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForCaseStatusReason(CaseStatusReason value);
}  // namespace CaseStatusReasonMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
