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
enum class SpendAttribution { NOT_SET, IDENTITY_CENTER_USER, IAM_PRINCIPAL };

namespace SpendAttributionMapper {
AWS_BUDGETS_API SpendAttribution GetSpendAttributionForName(const Aws::String& name);

AWS_BUDGETS_API Aws::String GetNameForSpendAttribution(SpendAttribution value);
}  // namespace SpendAttributionMapper
}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
