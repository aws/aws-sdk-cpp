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
enum class FrameworkType { NOT_SET, MANAGED, CUSTOM };

namespace FrameworkTypeMapper {
AWS_ASSURANCE_API FrameworkType GetFrameworkTypeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForFrameworkType(FrameworkType value);
}  // namespace FrameworkTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
