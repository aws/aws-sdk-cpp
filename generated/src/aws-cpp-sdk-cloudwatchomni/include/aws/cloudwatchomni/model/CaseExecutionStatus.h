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
enum class CaseExecutionStatus { NOT_SET, COMPLETED, TARGET_ERROR, TIMED_OUT, NOT_RUN };

namespace CaseExecutionStatusMapper {
AWS_CLOUDWATCHOMNI_API CaseExecutionStatus GetCaseExecutionStatusForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForCaseExecutionStatus(CaseExecutionStatus value);
}  // namespace CaseExecutionStatusMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
