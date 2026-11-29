/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/SecondaryNetworkVlanMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace SecondaryNetworkVlanModeMapper {

static const int access_HASH = HashingUtils::HashString("access");

SecondaryNetworkVlanMode GetSecondaryNetworkVlanModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == access_HASH) {
    return SecondaryNetworkVlanMode::access;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SecondaryNetworkVlanMode>(hashCode);
  }

  return SecondaryNetworkVlanMode::NOT_SET;
}

Aws::String GetNameForSecondaryNetworkVlanMode(SecondaryNetworkVlanMode enumValue) {
  switch (enumValue) {
    case SecondaryNetworkVlanMode::NOT_SET:
      return {};
    case SecondaryNetworkVlanMode::access:
      return "access";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SecondaryNetworkVlanModeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
