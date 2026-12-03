/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class ResourceAccessType { NOT_SET, WRITE, READ };

namespace ResourceAccessTypeMapper {
AWS_ASSURANCE_API ResourceAccessType GetResourceAccessTypeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForResourceAccessType(ResourceAccessType value);
}  // namespace ResourceAccessTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
