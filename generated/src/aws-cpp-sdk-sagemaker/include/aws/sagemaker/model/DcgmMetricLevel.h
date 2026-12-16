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
enum class DcgmMetricLevel { NOT_SET, DISABLED, BASIC, ADVANCED };

namespace DcgmMetricLevelMapper {
AWS_SAGEMAKER_API DcgmMetricLevel GetDcgmMetricLevelForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForDcgmMetricLevel(DcgmMetricLevel value);
}  // namespace DcgmMetricLevelMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
