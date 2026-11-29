/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/ClientAuthenticationMethod.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace ClientAuthenticationMethodMapper {

static const int CLIENT_SECRET_BASIC_HASH = HashingUtils::HashString("CLIENT_SECRET_BASIC");
static const int CLIENT_SECRET_POST_HASH = HashingUtils::HashString("CLIENT_SECRET_POST");
static const int NONE_HASH = HashingUtils::HashString("NONE");

ClientAuthenticationMethod GetClientAuthenticationMethodForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CLIENT_SECRET_BASIC_HASH) {
    return ClientAuthenticationMethod::CLIENT_SECRET_BASIC;
  } else if (hashCode == CLIENT_SECRET_POST_HASH) {
    return ClientAuthenticationMethod::CLIENT_SECRET_POST;
  } else if (hashCode == NONE_HASH) {
    return ClientAuthenticationMethod::NONE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ClientAuthenticationMethod>(hashCode);
  }

  return ClientAuthenticationMethod::NOT_SET;
}

Aws::String GetNameForClientAuthenticationMethod(ClientAuthenticationMethod enumValue) {
  switch (enumValue) {
    case ClientAuthenticationMethod::NOT_SET:
      return {};
    case ClientAuthenticationMethod::CLIENT_SECRET_BASIC:
      return "CLIENT_SECRET_BASIC";
    case ClientAuthenticationMethod::CLIENT_SECRET_POST:
      return "CLIENT_SECRET_POST";
    case ClientAuthenticationMethod::NONE:
      return "NONE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ClientAuthenticationMethodMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
