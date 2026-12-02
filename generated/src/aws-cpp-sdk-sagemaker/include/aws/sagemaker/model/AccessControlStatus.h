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
enum class AccessControlStatus { NOT_SET, ENABLED, DISABLED };

namespace AccessControlStatusMapper {
AWS_SAGEMAKER_API AccessControlStatus GetAccessControlStatusForName(const Aws::String& name);

AWS_SAGEMAKER_API Aws::String GetNameForAccessControlStatus(AccessControlStatus value);
}  // namespace AccessControlStatusMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
