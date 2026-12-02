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
enum class InventoryAssociationStatus { NOT_SET, CURRENT, REPLACED };

namespace InventoryAssociationStatusMapper {
AWS_ACM_API InventoryAssociationStatus GetInventoryAssociationStatusForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryAssociationStatus(InventoryAssociationStatus value);
}  // namespace InventoryAssociationStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
