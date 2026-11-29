/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayState.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayStateMapper {

static const int create_in_progress_HASH = HashingUtils::HashString("create-in-progress");
static const int create_complete_HASH = HashingUtils::HashString("create-complete");
static const int create_failed_HASH = HashingUtils::HashString("create-failed");
static const int update_in_progress_HASH = HashingUtils::HashString("update-in-progress");
static const int update_complete_HASH = HashingUtils::HashString("update-complete");
static const int update_failed_HASH = HashingUtils::HashString("update-failed");
static const int delete_in_progress_HASH = HashingUtils::HashString("delete-in-progress");
static const int delete_complete_HASH = HashingUtils::HashString("delete-complete");
static const int delete_failed_HASH = HashingUtils::HashString("delete-failed");

VirtualEdgeNetworkGatewayState GetVirtualEdgeNetworkGatewayStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == create_in_progress_HASH) {
    return VirtualEdgeNetworkGatewayState::create_in_progress;
  } else if (hashCode == create_complete_HASH) {
    return VirtualEdgeNetworkGatewayState::create_complete;
  } else if (hashCode == create_failed_HASH) {
    return VirtualEdgeNetworkGatewayState::create_failed;
  } else if (hashCode == update_in_progress_HASH) {
    return VirtualEdgeNetworkGatewayState::update_in_progress;
  } else if (hashCode == update_complete_HASH) {
    return VirtualEdgeNetworkGatewayState::update_complete;
  } else if (hashCode == update_failed_HASH) {
    return VirtualEdgeNetworkGatewayState::update_failed;
  } else if (hashCode == delete_in_progress_HASH) {
    return VirtualEdgeNetworkGatewayState::delete_in_progress;
  } else if (hashCode == delete_complete_HASH) {
    return VirtualEdgeNetworkGatewayState::delete_complete;
  } else if (hashCode == delete_failed_HASH) {
    return VirtualEdgeNetworkGatewayState::delete_failed;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayState>(hashCode);
  }

  return VirtualEdgeNetworkGatewayState::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayState(VirtualEdgeNetworkGatewayState enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayState::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayState::create_in_progress:
      return "create-in-progress";
    case VirtualEdgeNetworkGatewayState::create_complete:
      return "create-complete";
    case VirtualEdgeNetworkGatewayState::create_failed:
      return "create-failed";
    case VirtualEdgeNetworkGatewayState::update_in_progress:
      return "update-in-progress";
    case VirtualEdgeNetworkGatewayState::update_complete:
      return "update-complete";
    case VirtualEdgeNetworkGatewayState::update_failed:
      return "update-failed";
    case VirtualEdgeNetworkGatewayState::delete_in_progress:
      return "delete-in-progress";
    case VirtualEdgeNetworkGatewayState::delete_complete:
      return "delete-complete";
    case VirtualEdgeNetworkGatewayState::delete_failed:
      return "delete-failed";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayStateMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
