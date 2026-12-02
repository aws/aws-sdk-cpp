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
enum class InventoryUsageStatus { NOT_SET, IN_USE, NOT_IN_USE };

namespace InventoryUsageStatusMapper {
AWS_ACM_API InventoryUsageStatus GetInventoryUsageStatusForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryUsageStatus(InventoryUsageStatus value);
}  // namespace InventoryUsageStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
