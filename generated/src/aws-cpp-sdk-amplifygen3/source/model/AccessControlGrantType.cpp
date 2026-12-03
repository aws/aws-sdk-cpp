/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AccessControlGrantType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace AccessControlGrantTypeMapper {

static const int CODE_HASH = HashingUtils::HashString("CODE");
static const int CODE_WITH_PKCE_HASH = HashingUtils::HashString("CODE_WITH_PKCE");

AccessControlGrantType GetAccessControlGrantTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CODE_HASH) {
    return AccessControlGrantType::CODE;
  } else if (hashCode == CODE_WITH_PKCE_HASH) {
    return AccessControlGrantType::CODE_WITH_PKCE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AccessControlGrantType>(hashCode);
  }

  return AccessControlGrantType::NOT_SET;
}

Aws::String GetNameForAccessControlGrantType(AccessControlGrantType enumValue) {
  switch (enumValue) {
    case AccessControlGrantType::NOT_SET:
      return {};
    case AccessControlGrantType::CODE:
      return "CODE";
    case AccessControlGrantType::CODE_WITH_PKCE:
      return "CODE_WITH_PKCE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AccessControlGrantTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
