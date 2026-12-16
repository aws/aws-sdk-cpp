/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ec2/model/SecurityGroupAttributeName.h>

using namespace Aws::Utils;

namespace Aws {
namespace EC2 {
namespace Model {
namespace SecurityGroupAttributeNameMapper {

static const int maxRules_HASH = HashingUtils::HashString("maxRules");

SecurityGroupAttributeName GetSecurityGroupAttributeNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == maxRules_HASH) {
    return SecurityGroupAttributeName::maxRules;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SecurityGroupAttributeName>(hashCode);
  }

  return SecurityGroupAttributeName::NOT_SET;
}

Aws::String GetNameForSecurityGroupAttributeName(SecurityGroupAttributeName enumValue) {
  switch (enumValue) {
    case SecurityGroupAttributeName::NOT_SET:
      return {};
    case SecurityGroupAttributeName::maxRules:
      return "maxRules";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SecurityGroupAttributeNameMapper
}  // namespace Model
}  // namespace EC2
}  // namespace Aws
