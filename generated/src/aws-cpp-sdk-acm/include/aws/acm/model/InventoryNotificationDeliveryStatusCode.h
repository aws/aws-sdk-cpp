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
enum class InventoryNotificationDeliveryStatusCode {
  NOT_SET,
  PENDING_VERIFICATION,
  VERIFIED,
  VERIFICATION_FAILED,
  DELIVERED,
  DELIVERY_FAILED
};

namespace InventoryNotificationDeliveryStatusCodeMapper {
AWS_ACM_API InventoryNotificationDeliveryStatusCode GetInventoryNotificationDeliveryStatusCodeForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForInventoryNotificationDeliveryStatusCode(InventoryNotificationDeliveryStatusCode value);
}  // namespace InventoryNotificationDeliveryStatusCodeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
