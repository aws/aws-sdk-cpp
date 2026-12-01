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
enum class InventoryTier { NOT_SET, ESSENTIALS, PRO };

namespace InventoryTierMapper {
AWS_ACM_API InventoryTier GetInventoryTierForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryTier(InventoryTier value);
}  // namespace InventoryTierMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
