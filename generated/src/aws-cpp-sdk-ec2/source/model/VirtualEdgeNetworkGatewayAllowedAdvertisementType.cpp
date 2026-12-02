/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/VirtualEdgeNetworkGatewayAllowedAdvertisementType.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace VirtualEdgeNetworkGatewayAllowedAdvertisementTypeMapper {

static const int internet_HASH = HashingUtils::HashString("internet");
static const int aws_global_network_HASH = HashingUtils::HashString("aws-global-network");

VirtualEdgeNetworkGatewayAllowedAdvertisementType GetVirtualEdgeNetworkGatewayAllowedAdvertisementTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == internet_HASH) {
    return VirtualEdgeNetworkGatewayAllowedAdvertisementType::internet;
  } else if (hashCode == aws_global_network_HASH) {
    return VirtualEdgeNetworkGatewayAllowedAdvertisementType::aws_global_network;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualEdgeNetworkGatewayAllowedAdvertisementType>(hashCode);
  }

  return VirtualEdgeNetworkGatewayAllowedAdvertisementType::NOT_SET;
}

Aws::String GetNameForVirtualEdgeNetworkGatewayAllowedAdvertisementType(VirtualEdgeNetworkGatewayAllowedAdvertisementType enumValue) {
  switch (enumValue) {
    case VirtualEdgeNetworkGatewayAllowedAdvertisementType::NOT_SET:
      return {};
    case VirtualEdgeNetworkGatewayAllowedAdvertisementType::internet:
      return "internet";
    case VirtualEdgeNetworkGatewayAllowedAdvertisementType::aws_global_network:
      return "aws-global-network";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualEdgeNetworkGatewayAllowedAdvertisementTypeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
