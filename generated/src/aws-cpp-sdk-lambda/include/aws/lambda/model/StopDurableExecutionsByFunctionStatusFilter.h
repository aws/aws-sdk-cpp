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
enum class StopDurableExecutionsByFunctionStatusFilter { NOT_SET, RUNNING, PAUSED };

namespace StopDurableExecutionsByFunctionStatusFilterMapper {
AWS_LAMBDA_API StopDurableExecutionsByFunctionStatusFilter GetStopDurableExecutionsByFunctionStatusFilterForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForStopDurableExecutionsByFunctionStatusFilter(StopDurableExecutionsByFunctionStatusFilter value);
}  // namespace StopDurableExecutionsByFunctionStatusFilterMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
