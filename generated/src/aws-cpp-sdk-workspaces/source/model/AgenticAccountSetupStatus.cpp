/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AgenticAccountSetupStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AgenticAccountSetupStatusMapper {

static const int NOT_SET_UP_HASH = HashingUtils::HashString("NOT_SET_UP");
static const int SETTING_UP_HASH = HashingUtils::HashString("SETTING_UP");
static const int READY_HASH = HashingUtils::HashString("READY");
static const int SETUP_FAILED_HASH = HashingUtils::HashString("SETUP_FAILED");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int UPDATE_FAILED_HASH = HashingUtils::HashString("UPDATE_FAILED");

AgenticAccountSetupStatus GetAgenticAccountSetupStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NOT_SET_UP_HASH) {
    return AgenticAccountSetupStatus::NOT_SET_UP;
  } else if (hashCode == SETTING_UP_HASH) {
    return AgenticAccountSetupStatus::SETTING_UP;
  } else if (hashCode == READY_HASH) {
    return AgenticAccountSetupStatus::READY;
  } else if (hashCode == SETUP_FAILED_HASH) {
    return AgenticAccountSetupStatus::SETUP_FAILED;
  } else if (hashCode == FAILED_HASH) {
    return AgenticAccountSetupStatus::FAILED;
  } else if (hashCode == UPDATING_HASH) {
    return AgenticAccountSetupStatus::UPDATING;
  } else if (hashCode == UPDATE_FAILED_HASH) {
    return AgenticAccountSetupStatus::UPDATE_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticAccountSetupStatus>(hashCode);
  }

  return AgenticAccountSetupStatus::NOT_SET;
}

Aws::String GetNameForAgenticAccountSetupStatus(AgenticAccountSetupStatus enumValue) {
  switch (enumValue) {
    case AgenticAccountSetupStatus::NOT_SET:
      return {};
    case AgenticAccountSetupStatus::NOT_SET_UP:
      return "NOT_SET_UP";
    case AgenticAccountSetupStatus::SETTING_UP:
      return "SETTING_UP";
    case AgenticAccountSetupStatus::READY:
      return "READY";
    case AgenticAccountSetupStatus::SETUP_FAILED:
      return "SETUP_FAILED";
    case AgenticAccountSetupStatus::FAILED:
      return "FAILED";
    case AgenticAccountSetupStatus::UPDATING:
      return "UPDATING";
    case AgenticAccountSetupStatus::UPDATE_FAILED:
      return "UPDATE_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticAccountSetupStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
