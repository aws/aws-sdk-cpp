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
enum class CaseStatus { NOT_SET, PASSED, FAILED, COMPLETED, TARGET_ERROR, TIMED_OUT, NOT_SCORED, NOT_RUN };

namespace CaseStatusMapper {
AWS_CLOUDWATCHOMNI_API CaseStatus GetCaseStatusForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForCaseStatus(CaseStatus value);
}  // namespace CaseStatusMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
