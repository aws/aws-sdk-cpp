/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AgenticConnectorActivationStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AgenticConnectorActivationStatusMapper {

static const int ACTIVATED_HASH = HashingUtils::HashString("ACTIVATED");
static const int DEACTIVATED_HASH = HashingUtils::HashString("DEACTIVATED");
static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int PENDING_DELETE_HASH = HashingUtils::HashString("PENDING_DELETE");
static const int ACTIVATION_ERROR_HASH = HashingUtils::HashString("ACTIVATION_ERROR");
static const int DEACTIVATION_ERROR_HASH = HashingUtils::HashString("DEACTIVATION_ERROR");

AgenticConnectorActivationStatus GetAgenticConnectorActivationStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVATED_HASH) {
    return AgenticConnectorActivationStatus::ACTIVATED;
  } else if (hashCode == DEACTIVATED_HASH) {
    return AgenticConnectorActivationStatus::DEACTIVATED;
  } else if (hashCode == PENDING_HASH) {
    return AgenticConnectorActivationStatus::PENDING;
  } else if (hashCode == PENDING_DELETE_HASH) {
    return AgenticConnectorActivationStatus::PENDING_DELETE;
  } else if (hashCode == ACTIVATION_ERROR_HASH) {
    return AgenticConnectorActivationStatus::ACTIVATION_ERROR;
  } else if (hashCode == DEACTIVATION_ERROR_HASH) {
    return AgenticConnectorActivationStatus::DEACTIVATION_ERROR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticConnectorActivationStatus>(hashCode);
  }

  return AgenticConnectorActivationStatus::NOT_SET;
}

Aws::String GetNameForAgenticConnectorActivationStatus(AgenticConnectorActivationStatus enumValue) {
  switch (enumValue) {
    case AgenticConnectorActivationStatus::NOT_SET:
      return {};
    case AgenticConnectorActivationStatus::ACTIVATED:
      return "ACTIVATED";
    case AgenticConnectorActivationStatus::DEACTIVATED:
      return "DEACTIVATED";
    case AgenticConnectorActivationStatus::PENDING:
      return "PENDING";
    case AgenticConnectorActivationStatus::PENDING_DELETE:
      return "PENDING_DELETE";
    case AgenticConnectorActivationStatus::ACTIVATION_ERROR:
      return "ACTIVATION_ERROR";
    case AgenticConnectorActivationStatus::DEACTIVATION_ERROR:
      return "DEACTIVATION_ERROR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticConnectorActivationStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
