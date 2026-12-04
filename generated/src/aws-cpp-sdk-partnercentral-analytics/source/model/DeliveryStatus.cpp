/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-analytics/model/DeliveryStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAnalytics {
namespace Model {
namespace DeliveryStatusMapper {

static const int Initiated_HASH = HashingUtils::HashString("Initiated");
static const int Pending_HASH = HashingUtils::HashString("Pending");
static const int Created_HASH = HashingUtils::HashString("Created");
static const int Create_Failed_HASH = HashingUtils::HashString("Create_Failed");
static const int Deleted_HASH = HashingUtils::HashString("Deleted");
static const int Delete_Failed_HASH = HashingUtils::HashString("Delete_Failed");

DeliveryStatus GetDeliveryStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == Initiated_HASH) {
    return DeliveryStatus::Initiated;
  } else if (hashCode == Pending_HASH) {
    return DeliveryStatus::Pending;
  } else if (hashCode == Created_HASH) {
    return DeliveryStatus::Created;
  } else if (hashCode == Create_Failed_HASH) {
    return DeliveryStatus::Create_Failed;
  } else if (hashCode == Deleted_HASH) {
    return DeliveryStatus::Deleted;
  } else if (hashCode == Delete_Failed_HASH) {
    return DeliveryStatus::Delete_Failed;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeliveryStatus>(hashCode);
  }

  return DeliveryStatus::NOT_SET;
}

Aws::String GetNameForDeliveryStatus(DeliveryStatus enumValue) {
  switch (enumValue) {
    case DeliveryStatus::NOT_SET:
      return {};
    case DeliveryStatus::Initiated:
      return "Initiated";
    case DeliveryStatus::Pending:
      return "Pending";
    case DeliveryStatus::Created:
      return "Created";
    case DeliveryStatus::Create_Failed:
      return "Create_Failed";
    case DeliveryStatus::Deleted:
      return "Deleted";
    case DeliveryStatus::Delete_Failed:
      return "Delete_Failed";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeliveryStatusMapper
}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
