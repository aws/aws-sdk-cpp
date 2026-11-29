/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryAggregate.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace InventoryAggregateMapper {

static const int EXPIRY_WINDOW_HASH = HashingUtils::HashString("EXPIRY_WINDOW");
static const int ISSUANCE_TYPE_HASH = HashingUtils::HashString("ISSUANCE_TYPE");
static const int REGION_HASH = HashingUtils::HashString("REGION");
static const int IN_USE_HASH = HashingUtils::HashString("IN_USE");
static const int KEY_ALGORITHM_HASH = HashingUtils::HashString("KEY_ALGORITHM");
static const int HIGHEST_FINDING_SEVERITY_HASH = HashingUtils::HashString("HIGHEST_FINDING_SEVERITY");

InventoryAggregate GetInventoryAggregateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EXPIRY_WINDOW_HASH) {
    return InventoryAggregate::EXPIRY_WINDOW;
  } else if (hashCode == ISSUANCE_TYPE_HASH) {
    return InventoryAggregate::ISSUANCE_TYPE;
  } else if (hashCode == REGION_HASH) {
    return InventoryAggregate::REGION;
  } else if (hashCode == IN_USE_HASH) {
    return InventoryAggregate::IN_USE;
  } else if (hashCode == KEY_ALGORITHM_HASH) {
    return InventoryAggregate::KEY_ALGORITHM;
  } else if (hashCode == HIGHEST_FINDING_SEVERITY_HASH) {
    return InventoryAggregate::HIGHEST_FINDING_SEVERITY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InventoryAggregate>(hashCode);
  }

  return InventoryAggregate::NOT_SET;
}

Aws::String GetNameForInventoryAggregate(InventoryAggregate enumValue) {
  switch (enumValue) {
    case InventoryAggregate::NOT_SET:
      return {};
    case InventoryAggregate::EXPIRY_WINDOW:
      return "EXPIRY_WINDOW";
    case InventoryAggregate::ISSUANCE_TYPE:
      return "ISSUANCE_TYPE";
    case InventoryAggregate::REGION:
      return "REGION";
    case InventoryAggregate::IN_USE:
      return "IN_USE";
    case InventoryAggregate::KEY_ALGORITHM:
      return "KEY_ALGORITHM";
    case InventoryAggregate::HIGHEST_FINDING_SEVERITY:
      return "HIGHEST_FINDING_SEVERITY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InventoryAggregateMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
