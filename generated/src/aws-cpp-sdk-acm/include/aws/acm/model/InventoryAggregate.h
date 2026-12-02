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
enum class InventoryAggregate { NOT_SET, EXPIRY_WINDOW, ISSUANCE_TYPE, REGION, IN_USE, KEY_ALGORITHM, HIGHEST_FINDING_SEVERITY };

namespace InventoryAggregateMapper {
AWS_ACM_API InventoryAggregate GetInventoryAggregateForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryAggregate(InventoryAggregate value);
}  // namespace InventoryAggregateMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
