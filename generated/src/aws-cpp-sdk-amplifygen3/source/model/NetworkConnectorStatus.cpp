/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/NetworkConnectorStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace NetworkConnectorStatusMapper {

static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int CREATE_FAILED_HASH = HashingUtils::HashString("CREATE_FAILED");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int UPDATE_FAILED_HASH = HashingUtils::HashString("UPDATE_FAILED");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int DELETE_FAILED_HASH = HashingUtils::HashString("DELETE_FAILED");

NetworkConnectorStatus GetNetworkConnectorStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATING_HASH) {
    return NetworkConnectorStatus::CREATING;
  } else if (hashCode == ACTIVE_HASH) {
    return NetworkConnectorStatus::ACTIVE;
  } else if (hashCode == CREATE_FAILED_HASH) {
    return NetworkConnectorStatus::CREATE_FAILED;
  } else if (hashCode == UPDATING_HASH) {
    return NetworkConnectorStatus::UPDATING;
  } else if (hashCode == UPDATE_FAILED_HASH) {
    return NetworkConnectorStatus::UPDATE_FAILED;
  } else if (hashCode == DELETING_HASH) {
    return NetworkConnectorStatus::DELETING;
  } else if (hashCode == DELETE_FAILED_HASH) {
    return NetworkConnectorStatus::DELETE_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NetworkConnectorStatus>(hashCode);
  }

  return NetworkConnectorStatus::NOT_SET;
}

Aws::String GetNameForNetworkConnectorStatus(NetworkConnectorStatus enumValue) {
  switch (enumValue) {
    case NetworkConnectorStatus::NOT_SET:
      return {};
    case NetworkConnectorStatus::CREATING:
      return "CREATING";
    case NetworkConnectorStatus::ACTIVE:
      return "ACTIVE";
    case NetworkConnectorStatus::CREATE_FAILED:
      return "CREATE_FAILED";
    case NetworkConnectorStatus::UPDATING:
      return "UPDATING";
    case NetworkConnectorStatus::UPDATE_FAILED:
      return "UPDATE_FAILED";
    case NetworkConnectorStatus::DELETING:
      return "DELETING";
    case NetworkConnectorStatus::DELETE_FAILED:
      return "DELETE_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NetworkConnectorStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
