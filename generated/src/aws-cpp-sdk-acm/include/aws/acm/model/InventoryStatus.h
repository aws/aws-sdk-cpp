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
enum class InventoryStatus { NOT_SET, ENABLED, DISABLED };

namespace InventoryStatusMapper {
AWS_ACM_API InventoryStatus GetInventoryStatusForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryStatus(InventoryStatus value);
}  // namespace InventoryStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
