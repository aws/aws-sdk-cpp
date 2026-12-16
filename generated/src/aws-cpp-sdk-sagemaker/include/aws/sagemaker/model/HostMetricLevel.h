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
enum class HostMetricLevel { NOT_SET, DISABLED, BASIC, ADVANCED };

namespace HostMetricLevelMapper {
AWS_SAGEMAKER_API HostMetricLevel GetHostMetricLevelForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForHostMetricLevel(HostMetricLevel value);
}  // namespace HostMetricLevelMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
