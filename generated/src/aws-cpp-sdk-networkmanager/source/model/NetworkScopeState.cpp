/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/NetworkScopeState.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace NetworkScopeStateMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int DELETED_HASH = HashingUtils::HashString("DELETED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

NetworkScopeState GetNetworkScopeStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return NetworkScopeState::PENDING;
  } else if (hashCode == AVAILABLE_HASH) {
    return NetworkScopeState::AVAILABLE;
  } else if (hashCode == UPDATING_HASH) {
    return NetworkScopeState::UPDATING;
  } else if (hashCode == DELETING_HASH) {
    return NetworkScopeState::DELETING;
  } else if (hashCode == DELETED_HASH) {
    return NetworkScopeState::DELETED;
  } else if (hashCode == FAILED_HASH) {
    return NetworkScopeState::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NetworkScopeState>(hashCode);
  }

  return NetworkScopeState::NOT_SET;
}

Aws::String GetNameForNetworkScopeState(NetworkScopeState enumValue) {
  switch (enumValue) {
    case NetworkScopeState::NOT_SET:
      return {};
    case NetworkScopeState::PENDING:
      return "PENDING";
    case NetworkScopeState::AVAILABLE:
      return "AVAILABLE";
    case NetworkScopeState::UPDATING:
      return "UPDATING";
    case NetworkScopeState::DELETING:
      return "DELETING";
    case NetworkScopeState::DELETED:
      return "DELETED";
    case NetworkScopeState::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NetworkScopeStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
