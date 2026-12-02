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
enum class InventorySortOrder { NOT_SET, ASCENDING, DESCENDING };

namespace InventorySortOrderMapper {
AWS_ACM_API InventorySortOrder GetInventorySortOrderForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventorySortOrder(InventorySortOrder value);
}  // namespace InventorySortOrderMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
