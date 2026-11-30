/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

namespace Aws {
namespace SageMaker {
namespace Model {
enum class ModelMonitorExecutionStatus { NOT_SET, Pending, InProgress, Completed, Failed, Stopping, Stopped };

namespace ModelMonitorExecutionStatusMapper {
AWS_SAGEMAKER_API ModelMonitorExecutionStatus GetModelMonitorExecutionStatusForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForModelMonitorExecutionStatus(ModelMonitorExecutionStatus value);
}  // namespace ModelMonitorExecutionStatusMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
