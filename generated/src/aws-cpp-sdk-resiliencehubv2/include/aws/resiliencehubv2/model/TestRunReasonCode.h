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
enum class TestRunReasonCode {
  NOT_SET,
  SUCCESS_CRITERIA_NOT_MET,
  PERMISSION_DENIED,
  INVALID_CONFIGURATION,
  STOP_CONDITION_NOT_OK,
  TARGET_NOT_FOUND,
  QUOTA_EXCEEDED,
  POLICY_NOT_CONFIGURED,
  POLICY_RTO_MISMATCH,
  TIMEOUT,
  INTERNAL_ERROR
};

namespace TestRunReasonCodeMapper {
AWS_RESILIENCEHUBV2_API TestRunReasonCode GetTestRunReasonCodeForName(const Aws::String& name);

AWS_RESILIENCEHUBV2_API Aws::String GetNameForTestRunReasonCode(TestRunReasonCode value);
}  // namespace TestRunReasonCodeMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
