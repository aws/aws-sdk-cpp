/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/SecretSource.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace SecretSourceMapper {

static const int MANAGED_HASH = HashingUtils::HashString("MANAGED");
static const int EXTERNAL_HASH = HashingUtils::HashString("EXTERNAL");

SecretSource GetSecretSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MANAGED_HASH) {
    return SecretSource::MANAGED;
  } else if (hashCode == EXTERNAL_HASH) {
    return SecretSource::EXTERNAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SecretSource>(hashCode);
  }

  return SecretSource::NOT_SET;
}

Aws::String GetNameForSecretSource(SecretSource enumValue) {
  switch (enumValue) {
    case SecretSource::NOT_SET:
      return {};
    case SecretSource::MANAGED:
      return "MANAGED";
    case SecretSource::EXTERNAL:
      return "EXTERNAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SecretSourceMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
