/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/SecondaryInterfaceVlanMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace SecondaryInterfaceVlanModeMapper {

static const int access_HASH = HashingUtils::HashString("access");

SecondaryInterfaceVlanMode GetSecondaryInterfaceVlanModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == access_HASH) {
    return SecondaryInterfaceVlanMode::access;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SecondaryInterfaceVlanMode>(hashCode);
  }

  return SecondaryInterfaceVlanMode::NOT_SET;
}

Aws::String GetNameForSecondaryInterfaceVlanMode(SecondaryInterfaceVlanMode enumValue) {
  switch (enumValue) {
    case SecondaryInterfaceVlanMode::NOT_SET:
      return {};
    case SecondaryInterfaceVlanMode::access:
      return "access";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SecondaryInterfaceVlanModeMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
