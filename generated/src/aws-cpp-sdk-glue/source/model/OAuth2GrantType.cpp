/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/glue/model/OAuth2GrantType.h>

using namespace Aws::Utils;

namespace Aws {
namespace Glue {
namespace Model {
namespace OAuth2GrantTypeMapper {

static const int AUTHORIZATION_CODE_HASH = HashingUtils::HashString("AUTHORIZATION_CODE");
static const int CLIENT_CREDENTIALS_HASH = HashingUtils::HashString("CLIENT_CREDENTIALS");
static const int JWT_BEARER_HASH = HashingUtils::HashString("JWT_BEARER");
static const int REFRESH_TOKEN_HASH = HashingUtils::HashString("REFRESH_TOKEN");
static const int TOKEN_EXCHANGE_HASH = HashingUtils::HashString("TOKEN_EXCHANGE");

OAuth2GrantType GetOAuth2GrantTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTHORIZATION_CODE_HASH) {
    return OAuth2GrantType::AUTHORIZATION_CODE;
  } else if (hashCode == CLIENT_CREDENTIALS_HASH) {
    return OAuth2GrantType::CLIENT_CREDENTIALS;
  } else if (hashCode == JWT_BEARER_HASH) {
    return OAuth2GrantType::JWT_BEARER;
  } else if (hashCode == REFRESH_TOKEN_HASH) {
    return OAuth2GrantType::REFRESH_TOKEN;
  } else if (hashCode == TOKEN_EXCHANGE_HASH) {
    return OAuth2GrantType::TOKEN_EXCHANGE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<OAuth2GrantType>(hashCode);
  }

  return OAuth2GrantType::NOT_SET;
}

Aws::String GetNameForOAuth2GrantType(OAuth2GrantType enumValue) {
  switch (enumValue) {
    case OAuth2GrantType::NOT_SET:
      return {};
    case OAuth2GrantType::AUTHORIZATION_CODE:
      return "AUTHORIZATION_CODE";
    case OAuth2GrantType::CLIENT_CREDENTIALS:
      return "CLIENT_CREDENTIALS";
    case OAuth2GrantType::JWT_BEARER:
      return "JWT_BEARER";
    case OAuth2GrantType::REFRESH_TOKEN:
      return "REFRESH_TOKEN";
    case OAuth2GrantType::TOKEN_EXCHANGE:
      return "TOKEN_EXCHANGE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OAuth2GrantTypeMapper
}  // namespace Model
}  // namespace Glue
}  // namespace Aws
