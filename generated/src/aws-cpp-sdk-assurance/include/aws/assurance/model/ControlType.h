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
enum class ControlType { NOT_SET, MANAGED, CUSTOM };

namespace ControlTypeMapper {
AWS_ASSURANCE_API ControlType GetControlTypeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForControlType(ControlType value);
}  // namespace ControlTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
