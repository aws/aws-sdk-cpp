/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryNotificationDeliveryStatusCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventoryNotificationDeliveryStatusCodeMapper {

static const int PENDING_VERIFICATION_HASH = HashingUtils::HashString("PENDING_VERIFICATION");
static const int VERIFIED_HASH = HashingUtils::HashString("VERIFIED");
static const int VERIFICATION_FAILED_HASH = HashingUtils::HashString("VERIFICATION_FAILED");
static const int DELIVERED_HASH = HashingUtils::HashString("DELIVERED");
static const int DELIVERY_FAILED_HASH = HashingUtils::HashString("DELIVERY_FAILED");

InventoryNotificationDeliveryStatusCode GetInventoryNotificationDeliveryStatusCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_VERIFICATION_HASH) {
    return InventoryNotificationDeliveryStatusCode::PENDING_VERIFICATION;
  } else if (hashCode == VERIFIED_HASH) {
    return InventoryNotificationDeliveryStatusCode::VERIFIED;
  } else if (hashCode == VERIFICATION_FAILED_HASH) {
    return InventoryNotificationDeliveryStatusCode::VERIFICATION_FAILED;
  } else if (hashCode == DELIVERED_HASH) {
    return InventoryNotificationDeliveryStatusCode::DELIVERED;
  } else if (hashCode == DELIVERY_FAILED_HASH) {
    return InventoryNotificationDeliveryStatusCode::DELIVERY_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventoryNotificationDeliveryStatusCode>(hashCode);
  }

  return InventoryNotificationDeliveryStatusCode::NOT_SET;
}

Aws::String GetNameForInventoryNotificationDeliveryStatusCode(InventoryNotificationDeliveryStatusCode enumValue) {
  switch (enumValue) {
    case InventoryNotificationDeliveryStatusCode::NOT_SET:
      return {};
    case InventoryNotificationDeliveryStatusCode::PENDING_VERIFICATION:
      return "PENDING_VERIFICATION";
    case InventoryNotificationDeliveryStatusCode::VERIFIED:
      return "VERIFIED";
    case InventoryNotificationDeliveryStatusCode::VERIFICATION_FAILED:
      return "VERIFICATION_FAILED";
    case InventoryNotificationDeliveryStatusCode::DELIVERED:
      return "DELIVERED";
    case InventoryNotificationDeliveryStatusCode::DELIVERY_FAILED:
      return "DELIVERY_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventoryNotificationDeliveryStatusCodeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
