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
enum class EnvironmentStatus { NOT_SET, CREATED };

namespace EnvironmentStatusMapper {
AWS_ASSURANCE_API EnvironmentStatus GetEnvironmentStatusForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForEnvironmentStatus(EnvironmentStatus value);
}  // namespace EnvironmentStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
