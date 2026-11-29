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
enum class InventoryNotificationFrequency { NOT_SET, ONCE, DAILY, WEEKLY };

namespace InventoryNotificationFrequencyMapper {
AWS_ACM_API InventoryNotificationFrequency GetInventoryNotificationFrequencyForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryNotificationFrequency(InventoryNotificationFrequency value);
}  // namespace InventoryNotificationFrequencyMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
