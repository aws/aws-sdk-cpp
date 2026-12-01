/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryNotificationChannel.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventoryNotificationChannelMapper {

static const int SNS_HASH = HashingUtils::HashString("SNS");

InventoryNotificationChannel GetInventoryNotificationChannelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SNS_HASH) {
    return InventoryNotificationChannel::SNS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventoryNotificationChannel>(hashCode);
  }

  return InventoryNotificationChannel::NOT_SET;
}

Aws::String GetNameForInventoryNotificationChannel(InventoryNotificationChannel enumValue) {
  switch (enumValue) {
    case InventoryNotificationChannel::NOT_SET:
      return {};
    case InventoryNotificationChannel::SNS:
      return "SNS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventoryNotificationChannelMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
