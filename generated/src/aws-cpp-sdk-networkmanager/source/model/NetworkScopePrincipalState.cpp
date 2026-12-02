/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/NetworkScopePrincipalState.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace NetworkScopePrincipalStateMapper {

static const int ASSOCIATING_HASH = HashingUtils::HashString("ASSOCIATING");
static const int ASSOCIATED_HASH = HashingUtils::HashString("ASSOCIATED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int DISASSOCIATING_HASH = HashingUtils::HashString("DISASSOCIATING");
static const int DISASSOCIATED_HASH = HashingUtils::HashString("DISASSOCIATED");
static const int INACTIVE_HASH = HashingUtils::HashString("INACTIVE");

NetworkScopePrincipalState GetNetworkScopePrincipalStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ASSOCIATING_HASH) {
    return NetworkScopePrincipalState::ASSOCIATING;
  } else if (hashCode == ASSOCIATED_HASH) {
    return NetworkScopePrincipalState::ASSOCIATED;
  } else if (hashCode == FAILED_HASH) {
    return NetworkScopePrincipalState::FAILED;
  } else if (hashCode == DISASSOCIATING_HASH) {
    return NetworkScopePrincipalState::DISASSOCIATING;
  } else if (hashCode == DISASSOCIATED_HASH) {
    return NetworkScopePrincipalState::DISASSOCIATED;
  } else if (hashCode == INACTIVE_HASH) {
    return NetworkScopePrincipalState::INACTIVE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NetworkScopePrincipalState>(hashCode);
  }

  return NetworkScopePrincipalState::NOT_SET;
}

Aws::String GetNameForNetworkScopePrincipalState(NetworkScopePrincipalState enumValue) {
  switch (enumValue) {
    case NetworkScopePrincipalState::NOT_SET:
      return {};
    case NetworkScopePrincipalState::ASSOCIATING:
      return "ASSOCIATING";
    case NetworkScopePrincipalState::ASSOCIATED:
      return "ASSOCIATED";
    case NetworkScopePrincipalState::FAILED:
      return "FAILED";
    case NetworkScopePrincipalState::DISASSOCIATING:
      return "DISASSOCIATING";
    case NetworkScopePrincipalState::DISASSOCIATED:
      return "DISASSOCIATED";
    case NetworkScopePrincipalState::INACTIVE:
      return "INACTIVE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NetworkScopePrincipalStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
