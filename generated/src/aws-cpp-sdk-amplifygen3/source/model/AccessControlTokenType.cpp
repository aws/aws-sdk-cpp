/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AccessControlTokenType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace AccessControlTokenTypeMapper {

static const int ID_HASH = HashingUtils::HashString("ID");
static const int ACCESS_HASH = HashingUtils::HashString("ACCESS");

AccessControlTokenType GetAccessControlTokenTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ID_HASH) {
    return AccessControlTokenType::ID;
  } else if (hashCode == ACCESS_HASH) {
    return AccessControlTokenType::ACCESS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AccessControlTokenType>(hashCode);
  }

  return AccessControlTokenType::NOT_SET;
}

Aws::String GetNameForAccessControlTokenType(AccessControlTokenType enumValue) {
  switch (enumValue) {
    case AccessControlTokenType::NOT_SET:
      return {};
    case AccessControlTokenType::ID:
      return "ID";
    case AccessControlTokenType::ACCESS:
      return "ACCESS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AccessControlTokenTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
