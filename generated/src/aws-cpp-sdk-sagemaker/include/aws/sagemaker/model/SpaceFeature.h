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
enum class SpaceFeature { NOT_SET, RemoteAccess, QuickStartTemplates, SharedSpaceCreation };

namespace SpaceFeatureMapper {
AWS_SAGEMAKER_API SpaceFeature GetSpaceFeatureForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForSpaceFeature(SpaceFeature value);
}  // namespace SpaceFeatureMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
