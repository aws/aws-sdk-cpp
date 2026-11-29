/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/IpamPoolAwsService.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace IpamPoolAwsServiceMapper {

static const int ec2_HASH = HashingUtils::HashString("ec2");
static const int global_services_HASH = HashingUtils::HashString("global-services");
static const int virtual_edge_network_HASH = HashingUtils::HashString("virtual-edge-network");

IpamPoolAwsService GetIpamPoolAwsServiceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ec2_HASH) {
    return IpamPoolAwsService::ec2;
  } else if (hashCode == global_services_HASH) {
    return IpamPoolAwsService::global_services;
  } else if (hashCode == virtual_edge_network_HASH) {
    return IpamPoolAwsService::virtual_edge_network;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IpamPoolAwsService>(hashCode);
  }

  return IpamPoolAwsService::NOT_SET;
}

Aws::String GetNameForIpamPoolAwsService(IpamPoolAwsService enumValue) {
  switch (enumValue) {
    case IpamPoolAwsService::NOT_SET:
      return {};
    case IpamPoolAwsService::ec2:
      return "ec2";
    case IpamPoolAwsService::global_services:
      return "global-services";
    case IpamPoolAwsService::virtual_edge_network:
      return "virtual-edge-network";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IpamPoolAwsServiceMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
