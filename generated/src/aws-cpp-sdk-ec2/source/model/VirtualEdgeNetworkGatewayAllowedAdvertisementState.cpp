/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayAllowedAdvertisementState.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayAllowedAdvertisementStateMapper {

static const int create_in_progress_HASH = HashingUtils::HashString("create-in-progress");
static const int create_complete_HASH = HashingUtils::HashString("create-complete");
static const int create_failed_HASH = HashingUtils::HashString("create-failed");
static const int delete_in_progress_HASH = HashingUtils::HashString("delete-in-progress");
static const int delete_complete_HASH = HashingUtils::HashString("delete-complete");
static const int delete_failed_HASH = HashingUtils::HashString("delete-failed");

VirtualEdgeNetworkGatewayAllowedAdvertisementState GetVirtualEdgeNetworkGatewayAllowedAdvertisementStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == create_in_progress_HASH) {
    return VirtualEdgeNetworkGatewayAllowedAdvertisementState::create_in_progress;
  } else if (hashCode == create_complete_HASH) {
    return VirtualEdgeNetworkGatewayAllowedAdvertisementState::create_complete;
  } else if (hashCode == create_failed_HASH) {
    return VirtualEdgeNetworkGatewayAllowedAdvertisementState::create_failed;
  } else if (hashCode == delete_in_progress_HASH) {
    return VirtualEdgeNetworkGatewayAllowedAdvertisementState::delete_in_progress;
  } else if (hashCode == delete_complete_HASH) {
    return VirtualEdgeNetworkGatewayAllowedAdvertisementState::delete_complete;
  } else if (hashCode == delete_failed_HASH) {
    return VirtualEdgeNetworkGatewayAllowedAdvertisementState::delete_failed;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayAllowedAdvertisementState>(hashCode);
  }

  return VirtualEdgeNetworkGatewayAllowedAdvertisementState::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayAllowedAdvertisementState(VirtualEdgeNetworkGatewayAllowedAdvertisementState enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayAllowedAdvertisementState::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayAllowedAdvertisementState::create_in_progress:
      return "create-in-progress";
    case VirtualEdgeNetworkGatewayAllowedAdvertisementState::create_complete:
      return "create-complete";
    case VirtualEdgeNetworkGatewayAllowedAdvertisementState::create_failed:
      return "create-failed";
    case VirtualEdgeNetworkGatewayAllowedAdvertisementState::delete_in_progress:
      return "delete-in-progress";
    case VirtualEdgeNetworkGatewayAllowedAdvertisementState::delete_complete:
      return "delete-complete";
    case VirtualEdgeNetworkGatewayAllowedAdvertisementState::delete_failed:
      return "delete-failed";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayAllowedAdvertisementStateMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
