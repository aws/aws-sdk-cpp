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
enum class InventoryHighestFindingSeverityGroupBy { NOT_SET, CERTIFICATE_TYPE };

namespace InventoryHighestFindingSeverityGroupByMapper {
AWS_ACM_API InventoryHighestFindingSeverityGroupBy GetInventoryHighestFindingSeverityGroupByForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryHighestFindingSeverityGroupBy(InventoryHighestFindingSeverityGroupBy value);
}  // namespace InventoryHighestFindingSeverityGroupByMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
