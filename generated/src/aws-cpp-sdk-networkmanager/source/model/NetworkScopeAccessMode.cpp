/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/NetworkScopeAccessMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace NetworkScopeAccessModeMapper {

static const int ACCOUNTS_HASH = HashingUtils::HashString("ACCOUNTS");
static const int ORGANIZATIONS_HASH = HashingUtils::HashString("ORGANIZATIONS");

NetworkScopeAccessMode GetNetworkScopeAccessModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACCOUNTS_HASH) {
    return NetworkScopeAccessMode::ACCOUNTS;
  } else if (hashCode == ORGANIZATIONS_HASH) {
    return NetworkScopeAccessMode::ORGANIZATIONS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NetworkScopeAccessMode>(hashCode);
  }

  return NetworkScopeAccessMode::NOT_SET;
}

Aws::String GetNameForNetworkScopeAccessMode(NetworkScopeAccessMode enumValue) {
  switch (enumValue) {
    case NetworkScopeAccessMode::NOT_SET:
      return {};
    case NetworkScopeAccessMode::ACCOUNTS:
      return "ACCOUNTS";
    case NetworkScopeAccessMode::ORGANIZATIONS:
      return "ORGANIZATIONS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NetworkScopeAccessModeMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
