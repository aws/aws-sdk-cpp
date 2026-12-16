/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/lambda/Lambda_EXPORTS.h>

namespace Aws {
namespace Lambda {
namespace Model {
enum class DurableExecutionJobStatus { NOT_SET, IN_PROGRESS, CANCELLING, CANCELLED, COMPLETED, FAILED, TIMED_OUT };

namespace DurableExecutionJobStatusMapper {
AWS_LAMBDA_API DurableExecutionJobStatus GetDurableExecutionJobStatusForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForDurableExecutionJobStatus(DurableExecutionJobStatus value);
}  // namespace DurableExecutionJobStatusMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
