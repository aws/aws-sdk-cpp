/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/rds/model/RoutingEndpointStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace RDS {
namespace Model {
namespace RoutingEndpointStatusMapper {

static const int available_HASH = HashingUtils::HashString("available");
static const int modifying_HASH = HashingUtils::HashString("modifying");
static const int incompatible_network_HASH = HashingUtils::HashString("incompatible-network");
static const int insufficient_resource_limits_HASH = HashingUtils::HashString("insufficient-resource-limits");
static const int creating_HASH = HashingUtils::HashString("creating");
static const int deleting_HASH = HashingUtils::HashString("deleting");

RoutingEndpointStatus GetRoutingEndpointStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == available_HASH) {
    return RoutingEndpointStatus::available;
  } else if (hashCode == modifying_HASH) {
    return RoutingEndpointStatus::modifying;
  } else if (hashCode == incompatible_network_HASH) {
    return RoutingEndpointStatus::incompatible_network;
  } else if (hashCode == insufficient_resource_limits_HASH) {
    return RoutingEndpointStatus::insufficient_resource_limits;
  } else if (hashCode == creating_HASH) {
    return RoutingEndpointStatus::creating;
  } else if (hashCode == deleting_HASH) {
    return RoutingEndpointStatus::deleting;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RoutingEndpointStatus>(hashCode);
  }

  return RoutingEndpointStatus::NOT_SET;
}

Aws::String GetNameForRoutingEndpointStatus(RoutingEndpointStatus enumValue) {
  switch (enumValue) {
    case RoutingEndpointStatus::NOT_SET:
      return {};
    case RoutingEndpointStatus::available:
      return "available";
    case RoutingEndpointStatus::modifying:
      return "modifying";
    case RoutingEndpointStatus::incompatible_network:
      return "incompatible-network";
    case RoutingEndpointStatus::insufficient_resource_limits:
      return "insufficient-resource-limits";
    case RoutingEndpointStatus::creating:
      return "creating";
    case RoutingEndpointStatus::deleting:
      return "deleting";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RoutingEndpointStatusMapper
}  // namespace Model
}  // namespace RDS
}  // namespace Aws
