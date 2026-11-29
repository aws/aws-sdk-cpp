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
enum class InventoryTierStatus { NOT_SET, PENDING, ACTIVE };

namespace InventoryTierStatusMapper {
AWS_ACM_API InventoryTierStatus GetInventoryTierStatusForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryTierStatus(InventoryTierStatus value);
}  // namespace InventoryTierStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
