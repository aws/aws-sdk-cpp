/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/SseConnectState.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace SseConnectStateMapper {

static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int DELETED_HASH = HashingUtils::HashString("DELETED");

SseConnectState GetSseConnectStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATING_HASH) {
    return SseConnectState::CREATING;
  } else if (hashCode == AVAILABLE_HASH) {
    return SseConnectState::AVAILABLE;
  } else if (hashCode == UPDATING_HASH) {
    return SseConnectState::UPDATING;
  } else if (hashCode == FAILED_HASH) {
    return SseConnectState::FAILED;
  } else if (hashCode == DELETING_HASH) {
    return SseConnectState::DELETING;
  } else if (hashCode == DELETED_HASH) {
    return SseConnectState::DELETED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SseConnectState>(hashCode);
  }

  return SseConnectState::NOT_SET;
}

Aws::String GetNameForSseConnectState(SseConnectState enumValue) {
  switch (enumValue) {
    case SseConnectState::NOT_SET:
      return {};
    case SseConnectState::CREATING:
      return "CREATING";
    case SseConnectState::AVAILABLE:
      return "AVAILABLE";
    case SseConnectState::UPDATING:
      return "UPDATING";
    case SseConnectState::FAILED:
      return "FAILED";
    case SseConnectState::DELETING:
      return "DELETING";
    case SseConnectState::DELETED:
      return "DELETED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SseConnectStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
