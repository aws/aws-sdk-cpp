/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudformation/CloudFormation_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CloudFormation {
namespace Model {
enum class HookCategory { NOT_SET, MANAGED, CUSTOM };

namespace HookCategoryMapper {
AWS_CLOUDFORMATION_API HookCategory GetHookCategoryForName(const Aws::String& name);

AWS_CLOUDFORMATION_API Aws::String GetNameForHookCategory(HookCategory value);
}  // namespace HookCategoryMapper
}  // namespace Model
}  // namespace CloudFormation
}  // namespace Aws
