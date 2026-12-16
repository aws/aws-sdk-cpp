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
enum class DurableExecutionJobType { NOT_SET, StopDurableExecutionsByFunction };

namespace DurableExecutionJobTypeMapper {
AWS_LAMBDA_API DurableExecutionJobType GetDurableExecutionJobTypeForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForDurableExecutionJobType(DurableExecutionJobType value);
}  // namespace DurableExecutionJobTypeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
