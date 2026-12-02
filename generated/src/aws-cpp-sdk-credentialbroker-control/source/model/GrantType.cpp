/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/GrantType.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace GrantTypeMapper {

static const int CLIENT_CREDENTIALS_HASH = HashingUtils::HashString("CLIENT_CREDENTIALS");
static const int TOKEN_EXCHANGE_HASH = HashingUtils::HashString("TOKEN_EXCHANGE");
static const int JWT_AUTHORIZATION_GRANT_HASH = HashingUtils::HashString("JWT_AUTHORIZATION_GRANT");
static const int AUTHORIZATION_CODE_HASH = HashingUtils::HashString("AUTHORIZATION_CODE");

GrantType GetGrantTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CLIENT_CREDENTIALS_HASH) {
    return GrantType::CLIENT_CREDENTIALS;
  } else if (hashCode == TOKEN_EXCHANGE_HASH) {
    return GrantType::TOKEN_EXCHANGE;
  } else if (hashCode == JWT_AUTHORIZATION_GRANT_HASH) {
    return GrantType::JWT_AUTHORIZATION_GRANT;
  } else if (hashCode == AUTHORIZATION_CODE_HASH) {
    return GrantType::AUTHORIZATION_CODE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<GrantType>(hashCode);
  }

  return GrantType::NOT_SET;
}

Aws::String GetNameForGrantType(GrantType enumValue) {
  switch (enumValue) {
    case GrantType::NOT_SET:
      return {};
    case GrantType::CLIENT_CREDENTIALS:
      return "CLIENT_CREDENTIALS";
    case GrantType::TOKEN_EXCHANGE:
      return "TOKEN_EXCHANGE";
    case GrantType::JWT_AUTHORIZATION_GRANT:
      return "JWT_AUTHORIZATION_GRANT";
    case GrantType::AUTHORIZATION_CODE:
      return "AUTHORIZATION_CODE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace GrantTypeMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
