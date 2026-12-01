/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryDirection.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace SecondaryNetworkAclEntryDirectionMapper {

static const int ingress_HASH = HashingUtils::HashString("ingress");
static const int egress_HASH = HashingUtils::HashString("egress");

SecondaryNetworkAclEntryDirection GetSecondaryNetworkAclEntryDirectionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ingress_HASH) {
    return SecondaryNetworkAclEntryDirection::ingress;
  } else if (hashCode == egress_HASH) {
    return SecondaryNetworkAclEntryDirection::egress;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SecondaryNetworkAclEntryDirection>(hashCode);
  }

  return SecondaryNetworkAclEntryDirection::NOT_SET;
}

Aws::String GetNameForSecondaryNetworkAclEntryDirection(SecondaryNetworkAclEntryDirection enumValue) {
  switch (enumValue) {
    case SecondaryNetworkAclEntryDirection::NOT_SET:
      return {};
    case SecondaryNetworkAclEntryDirection::ingress:
      return "ingress";
    case SecondaryNetworkAclEntryDirection::egress:
      return "egress";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SecondaryNetworkAclEntryDirectionMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
