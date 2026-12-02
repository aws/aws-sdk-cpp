/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class InventoryAggregateStatus { NOT_SET, COMPLETE, FAILED };

namespace InventoryAggregateStatusMapper {
AWS_ACM_API InventoryAggregateStatus GetInventoryAggregateStatusForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryAggregateStatus(InventoryAggregateStatus value);
}  // namespace InventoryAggregateStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
