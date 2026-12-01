/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/ProviderType.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace ProviderTypeMapper {

static const int OAUTH_HASH = HashingUtils::HashString("OAUTH");
static const int API_KEY_HASH = HashingUtils::HashString("API_KEY");

ProviderType GetProviderTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OAUTH_HASH) {
    return ProviderType::OAUTH;
  } else if (hashCode == API_KEY_HASH) {
    return ProviderType::API_KEY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ProviderType>(hashCode);
  }

  return ProviderType::NOT_SET;
}

Aws::String GetNameForProviderType(ProviderType enumValue) {
  switch (enumValue) {
    case ProviderType::NOT_SET:
      return {};
    case ProviderType::OAUTH:
      return "OAUTH";
    case ProviderType::API_KEY:
      return "API_KEY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ProviderTypeMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
