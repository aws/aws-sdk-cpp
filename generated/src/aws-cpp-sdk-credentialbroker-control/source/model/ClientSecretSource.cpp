/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/ClientSecretSource.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace ClientSecretSourceMapper {

static const int MANAGED_HASH = HashingUtils::HashString("MANAGED");
static const int EXTERNAL_HASH = HashingUtils::HashString("EXTERNAL");

ClientSecretSource GetClientSecretSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MANAGED_HASH) {
    return ClientSecretSource::MANAGED;
  } else if (hashCode == EXTERNAL_HASH) {
    return ClientSecretSource::EXTERNAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ClientSecretSource>(hashCode);
  }

  return ClientSecretSource::NOT_SET;
}

Aws::String GetNameForClientSecretSource(ClientSecretSource enumValue) {
  switch (enumValue) {
    case ClientSecretSource::NOT_SET:
      return {};
    case ClientSecretSource::MANAGED:
      return "MANAGED";
    case ClientSecretSource::EXTERNAL:
      return "EXTERNAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ClientSecretSourceMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
