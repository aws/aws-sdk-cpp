/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/IpamPoolAllocationResourceType.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace IpamPoolAllocationResourceTypeMapper {

static const int ipam_pool_HASH = HashingUtils::HashString("ipam-pool");
static const int vpc_HASH = HashingUtils::HashString("vpc");
static const int ec2_public_ipv4_pool_HASH = HashingUtils::HashString("ec2-public-ipv4-pool");
static const int custom_HASH = HashingUtils::HashString("custom");
static const int subnet_HASH = HashingUtils::HashString("subnet");
static const int eip_HASH = HashingUtils::HashString("eip");
static const int anycast_ip_list_HASH = HashingUtils::HashString("anycast-ip-list");
static const int virtual_edge_network_gateway_allowed_advertisement_HASH =
    HashingUtils::HashString("virtual-edge-network-gateway-allowed-advertisement");

IpamPoolAllocationResourceType GetIpamPoolAllocationResourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ipam_pool_HASH) {
    return IpamPoolAllocationResourceType::ipam_pool;
  } else if (hashCode == vpc_HASH) {
    return IpamPoolAllocationResourceType::vpc;
  } else if (hashCode == ec2_public_ipv4_pool_HASH) {
    return IpamPoolAllocationResourceType::ec2_public_ipv4_pool;
  } else if (hashCode == custom_HASH) {
    return IpamPoolAllocationResourceType::custom;
  } else if (hashCode == subnet_HASH) {
    return IpamPoolAllocationResourceType::subnet;
  } else if (hashCode == eip_HASH) {
    return IpamPoolAllocationResourceType::eip;
  } else if (hashCode == anycast_ip_list_HASH) {
    return IpamPoolAllocationResourceType::anycast_ip_list;
  } else if (hashCode == virtual_edge_network_gateway_allowed_advertisement_HASH) {
    return IpamPoolAllocationResourceType::virtual_edge_network_gateway_allowed_advertisement;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IpamPoolAllocationResourceType>(hashCode);
  }

  return IpamPoolAllocationResourceType::NOT_SET;
}

Aws::String GetNameForIpamPoolAllocationResourceType(IpamPoolAllocationResourceType enumValue) {
  switch (enumValue) {
    case IpamPoolAllocationResourceType::NOT_SET:
      return {};
    case IpamPoolAllocationResourceType::ipam_pool:
      return "ipam-pool";
    case IpamPoolAllocationResourceType::vpc:
      return "vpc";
    case IpamPoolAllocationResourceType::ec2_public_ipv4_pool:
      return "ec2-public-ipv4-pool";
    case IpamPoolAllocationResourceType::custom:
      return "custom";
    case IpamPoolAllocationResourceType::subnet:
      return "subnet";
    case IpamPoolAllocationResourceType::eip:
      return "eip";
    case IpamPoolAllocationResourceType::anycast_ip_list:
      return "anycast-ip-list";
    case IpamPoolAllocationResourceType::virtual_edge_network_gateway_allowed_advertisement:
      return "virtual-edge-network-gateway-allowed-advertisement";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IpamPoolAllocationResourceTypeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
