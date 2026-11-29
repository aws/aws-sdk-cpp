/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/SecondaryNetworkAclAddressType.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace SecondaryNetworkAclAddressTypeMapper {

static const int ipv4_HASH = HashingUtils::HashString("ipv4");
static const int ipv6_HASH = HashingUtils::HashString("ipv6");

SecondaryNetworkAclAddressType GetSecondaryNetworkAclAddressTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ipv4_HASH) {
    return SecondaryNetworkAclAddressType::ipv4;
  } else if (hashCode == ipv6_HASH) {
    return SecondaryNetworkAclAddressType::ipv6;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SecondaryNetworkAclAddressType>(hashCode);
  }

  return SecondaryNetworkAclAddressType::NOT_SET;
}

Aws::String GetNameForSecondaryNetworkAclAddressType(SecondaryNetworkAclAddressType enumValue) {
  switch (enumValue) {
    case SecondaryNetworkAclAddressType::NOT_SET:
      return {};
    case SecondaryNetworkAclAddressType::ipv4:
      return "ipv4";
    case SecondaryNetworkAclAddressType::ipv6:
      return "ipv6";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SecondaryNetworkAclAddressTypeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
