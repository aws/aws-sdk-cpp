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
enum class NetworkMetricLevel { NOT_SET, DISABLED, ENABLED };

namespace NetworkMetricLevelMapper {
AWS_SAGEMAKER_API NetworkMetricLevel GetNetworkMetricLevelForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForNetworkMetricLevel(NetworkMetricLevel value);
}  // namespace NetworkMetricLevelMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
