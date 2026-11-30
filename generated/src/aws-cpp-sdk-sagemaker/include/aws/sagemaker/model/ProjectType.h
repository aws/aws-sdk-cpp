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
enum class ProjectType { NOT_SET, CLASSIC, STANDARD };

namespace ProjectTypeMapper {
AWS_SAGEMAKER_API ProjectType GetProjectTypeForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForProjectType(ProjectType value);
}  // namespace ProjectTypeMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
