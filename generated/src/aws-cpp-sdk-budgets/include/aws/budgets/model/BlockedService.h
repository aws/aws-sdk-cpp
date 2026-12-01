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
enum class BlockedService { NOT_SET, BEDROCK };

namespace BlockedServiceMapper {
AWS_BUDGETS_API BlockedService GetBlockedServiceForName(const Aws::String& name);

AWS_BUDGETS_API Aws::String GetNameForBlockedService(BlockedService value);
}  // namespace BlockedServiceMapper
}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
