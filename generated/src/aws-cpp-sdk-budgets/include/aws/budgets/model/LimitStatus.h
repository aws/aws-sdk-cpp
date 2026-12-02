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
enum class LimitStatus { NOT_SET, WITHIN_LIMIT, LIMIT_REACHED };

namespace LimitStatusMapper {
AWS_BUDGETS_API LimitStatus GetLimitStatusForName(const Aws::String& name);

AWS_BUDGETS_API Aws::String GetNameForLimitStatus(LimitStatus value);
}  // namespace LimitStatusMapper
}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
