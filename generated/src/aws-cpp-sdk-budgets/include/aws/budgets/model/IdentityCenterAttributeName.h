/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/budgets/Budgets_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Budgets {
namespace Model {
enum class IdentityCenterAttributeName { NOT_SET, organization, division, department, costCenter };

namespace IdentityCenterAttributeNameMapper {
AWS_BUDGETS_API IdentityCenterAttributeName GetIdentityCenterAttributeNameForName(const Aws::String& name);

AWS_BUDGETS_API Aws::String GetNameForIdentityCenterAttributeName(IdentityCenterAttributeName value);
}  // namespace IdentityCenterAttributeNameMapper
}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
