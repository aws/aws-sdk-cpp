/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cognito-idp/model/AdminResetUserPasswordMessageActionType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CognitoIdentityProvider {
namespace Model {
namespace AdminResetUserPasswordMessageActionTypeMapper {

static const int SEND_HASH = HashingUtils::HashString("SEND");
static const int SUPPRESS_HASH = HashingUtils::HashString("SUPPRESS");

AdminResetUserPasswordMessageActionType GetAdminResetUserPasswordMessageActionTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SEND_HASH) {
    return AdminResetUserPasswordMessageActionType::SEND;
  } else if (hashCode == SUPPRESS_HASH) {
    return AdminResetUserPasswordMessageActionType::SUPPRESS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AdminResetUserPasswordMessageActionType>(hashCode);
  }

  return AdminResetUserPasswordMessageActionType::NOT_SET;
}

Aws::String GetNameForAdminResetUserPasswordMessageActionType(AdminResetUserPasswordMessageActionType enumValue) {
  switch (enumValue) {
    case AdminResetUserPasswordMessageActionType::NOT_SET:
      return {};
    case AdminResetUserPasswordMessageActionType::SEND:
      return "SEND";
    case AdminResetUserPasswordMessageActionType::SUPPRESS:
      return "SUPPRESS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AdminResetUserPasswordMessageActionTypeMapper
}  // namespace Model
}  // namespace CognitoIdentityProvider
}  // namespace Aws
