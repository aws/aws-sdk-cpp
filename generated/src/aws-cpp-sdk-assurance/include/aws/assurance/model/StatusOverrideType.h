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
enum class StatusOverrideType { NOT_SET, NOT_APPLICABLE, NONE };

namespace StatusOverrideTypeMapper {
AWS_ASSURANCE_API StatusOverrideType GetStatusOverrideTypeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForStatusOverrideType(StatusOverrideType value);
}  // namespace StatusOverrideTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
