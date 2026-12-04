/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-analytics/model/DeliveryState.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAnalytics {
namespace Model {
namespace DeliveryStateMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int INITIAL_DELIVERY_HASH = HashingUtils::HashString("INITIAL_DELIVERY");
static const int DELAYED_HASH = HashingUtils::HashString("DELAYED");
static const int ACTION_NEEDED_HASH = HashingUtils::HashString("ACTION_NEEDED");
static const int CANCELLED_HASH = HashingUtils::HashString("CANCELLED");

DeliveryState GetDeliveryStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return DeliveryState::ACTIVE;
  } else if (hashCode == INITIAL_DELIVERY_HASH) {
    return DeliveryState::INITIAL_DELIVERY;
  } else if (hashCode == DELAYED_HASH) {
    return DeliveryState::DELAYED;
  } else if (hashCode == ACTION_NEEDED_HASH) {
    return DeliveryState::ACTION_NEEDED;
  } else if (hashCode == CANCELLED_HASH) {
    return DeliveryState::CANCELLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeliveryState>(hashCode);
  }

  return DeliveryState::NOT_SET;
}

Aws::String GetNameForDeliveryState(DeliveryState enumValue) {
  switch (enumValue) {
    case DeliveryState::NOT_SET:
      return {};
    case DeliveryState::ACTIVE:
      return "ACTIVE";
    case DeliveryState::INITIAL_DELIVERY:
      return "INITIAL_DELIVERY";
    case DeliveryState::DELAYED:
      return "DELAYED";
    case DeliveryState::ACTION_NEEDED:
      return "ACTION_NEEDED";
    case DeliveryState::CANCELLED:
      return "CANCELLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeliveryStateMapper
}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
