/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AgenticConnectorTargetActivationStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AgenticConnectorTargetActivationStatusMapper {

static const int ACTIVATED_HASH = HashingUtils::HashString("ACTIVATED");
static const int DEACTIVATED_HASH = HashingUtils::HashString("DEACTIVATED");

AgenticConnectorTargetActivationStatus GetAgenticConnectorTargetActivationStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVATED_HASH) {
    return AgenticConnectorTargetActivationStatus::ACTIVATED;
  } else if (hashCode == DEACTIVATED_HASH) {
    return AgenticConnectorTargetActivationStatus::DEACTIVATED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticConnectorTargetActivationStatus>(hashCode);
  }

  return AgenticConnectorTargetActivationStatus::NOT_SET;
}

Aws::String GetNameForAgenticConnectorTargetActivationStatus(AgenticConnectorTargetActivationStatus enumValue) {
  switch (enumValue) {
    case AgenticConnectorTargetActivationStatus::NOT_SET:
      return {};
    case AgenticConnectorTargetActivationStatus::ACTIVATED:
      return "ACTIVATED";
    case AgenticConnectorTargetActivationStatus::DEACTIVATED:
      return "DEACTIVATED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticConnectorTargetActivationStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
