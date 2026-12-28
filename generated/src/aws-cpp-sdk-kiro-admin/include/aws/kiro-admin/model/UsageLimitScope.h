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
enum class UsageLimitScope { NOT_SET, POOL, GROUP, USER };

namespace UsageLimitScopeMapper {
AWS_KIROADMIN_API UsageLimitScope GetUsageLimitScopeForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForUsageLimitScope(UsageLimitScope value);
}  // namespace UsageLimitScopeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
