/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

namespace Aws {
namespace KiroAdmin {
namespace Model {
enum class ResourceType { NOT_SET, CREDIT };

namespace ResourceTypeMapper {
AWS_KIROADMIN_API ResourceType GetResourceTypeForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForResourceType(ResourceType value);
}  // namespace ResourceTypeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
