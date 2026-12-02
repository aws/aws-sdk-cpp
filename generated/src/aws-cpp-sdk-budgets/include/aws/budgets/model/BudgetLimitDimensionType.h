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
enum class BudgetLimitDimensionType { NOT_SET, DIMENSION };

namespace BudgetLimitDimensionTypeMapper {
AWS_BUDGETS_API BudgetLimitDimensionType GetBudgetLimitDimensionTypeForName(const Aws::String& name);

AWS_BUDGETS_API Aws::String GetNameForBudgetLimitDimensionType(BudgetLimitDimensionType value);
}  // namespace BudgetLimitDimensionTypeMapper
}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
