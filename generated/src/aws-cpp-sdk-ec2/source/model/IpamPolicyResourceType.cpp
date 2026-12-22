/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/IpamPolicyResourceType.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace IpamPolicyResourceTypeMapper {

static const int alb_HASH = HashingUtils::HashString("alb");
static const int eip_HASH = HashingUtils::HashString("eip");
static const int rds_HASH = HashingUtils::HashString("rds");
static const int rnat_HASH = HashingUtils::HashString("rnat");
static const int lambda_network_connector_HASH = HashingUtils::HashString("lambda-network-connector");
static const int igw_firewall_HASH = HashingUtils::HashString("igw-firewall");
static const int nlb_HASH = HashingUtils::HashString("nlb");

IpamPolicyResourceType GetIpamPolicyResourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == alb_HASH) {
    return IpamPolicyResourceType::alb;
  } else if (hashCode == eip_HASH) {
    return IpamPolicyResourceType::eip;
  } else if (hashCode == rds_HASH) {
    return IpamPolicyResourceType::rds;
  } else if (hashCode == rnat_HASH) {
    return IpamPolicyResourceType::rnat;
  } else if (hashCode == lambda_network_connector_HASH) {
    return IpamPolicyResourceType::lambda_network_connector;
  } else if (hashCode == igw_firewall_HASH) {
    return IpamPolicyResourceType::igw_firewall;
  } else if (hashCode == nlb_HASH) {
    return IpamPolicyResourceType::nlb;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IpamPolicyResourceType>(hashCode);
  }

  return IpamPolicyResourceType::NOT_SET;
}

Aws::String GetNameForIpamPolicyResourceType(IpamPolicyResourceType enumValue) {
  switch (enumValue) {
    case IpamPolicyResourceType::NOT_SET:
      return {};
    case IpamPolicyResourceType::alb:
      return "alb";
    case IpamPolicyResourceType::eip:
      return "eip";
    case IpamPolicyResourceType::rds:
      return "rds";
    case IpamPolicyResourceType::rnat:
      return "rnat";
    case IpamPolicyResourceType::lambda_network_connector:
      return "lambda-network-connector";
    case IpamPolicyResourceType::igw_firewall:
      return "igw-firewall";
    case IpamPolicyResourceType::nlb:
      return "nlb";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IpamPolicyResourceTypeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
