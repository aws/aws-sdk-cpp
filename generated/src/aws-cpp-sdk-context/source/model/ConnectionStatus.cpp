/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/ConnectionStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace ConnectionStatusMapper {

static const int CREATING_HASH = HashingUtils::HashString("CREATING");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

ConnectionStatus GetConnectionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREATING_HASH) {
    return ConnectionStatus::CREATING;
  } else if (hashCode == ACTIVE_HASH) {
    return ConnectionStatus::ACTIVE;
  } else if (hashCode == UPDATING_HASH) {
    return ConnectionStatus::UPDATING;
  } else if (hashCode == DELETING_HASH) {
    return ConnectionStatus::DELETING;
  } else if (hashCode == FAILED_HASH) {
    return ConnectionStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ConnectionStatus>(hashCode);
  }

  return ConnectionStatus::NOT_SET;
}

Aws::String GetNameForConnectionStatus(ConnectionStatus enumValue) {
  switch (enumValue) {
    case ConnectionStatus::NOT_SET:
      return {};
    case ConnectionStatus::CREATING:
      return "CREATING";
    case ConnectionStatus::ACTIVE:
      return "ACTIVE";
    case ConnectionStatus::UPDATING:
      return "UPDATING";
    case ConnectionStatus::DELETING:
      return "DELETING";
    case ConnectionStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ConnectionStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
