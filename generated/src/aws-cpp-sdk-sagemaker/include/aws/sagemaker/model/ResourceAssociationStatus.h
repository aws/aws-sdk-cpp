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
enum class ResourceAssociationStatus { NOT_SET, Pending, Active, Failed, Deleting };

namespace ResourceAssociationStatusMapper {
AWS_SAGEMAKER_API ResourceAssociationStatus GetResourceAssociationStatusForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForResourceAssociationStatus(ResourceAssociationStatus value);
}  // namespace ResourceAssociationStatusMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
