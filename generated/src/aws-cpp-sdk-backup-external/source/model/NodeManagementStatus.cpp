/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/NodeManagementStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace NodeManagementStatusMapper {

static const int PENDING_VERIFICATION_HASH = HashingUtils::HashString("PENDING_VERIFICATION");
static const int PENDING_NODE_ADDITION_HASH = HashingUtils::HashString("PENDING_NODE_ADDITION");
static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int DELETED_HASH = HashingUtils::HashString("DELETED");

NodeManagementStatus GetNodeManagementStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_VERIFICATION_HASH) {
    return NodeManagementStatus::PENDING_VERIFICATION;
  } else if (hashCode == PENDING_NODE_ADDITION_HASH) {
    return NodeManagementStatus::PENDING_NODE_ADDITION;
  } else if (hashCode == AVAILABLE_HASH) {
    return NodeManagementStatus::AVAILABLE;
  } else if (hashCode == FAILED_HASH) {
    return NodeManagementStatus::FAILED;
  } else if (hashCode == UPDATING_HASH) {
    return NodeManagementStatus::UPDATING;
  } else if (hashCode == DELETING_HASH) {
    return NodeManagementStatus::DELETING;
  } else if (hashCode == DELETED_HASH) {
    return NodeManagementStatus::DELETED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NodeManagementStatus>(hashCode);
  }

  return NodeManagementStatus::NOT_SET;
}

Aws::String GetNameForNodeManagementStatus(NodeManagementStatus enumValue) {
  switch (enumValue) {
    case NodeManagementStatus::NOT_SET:
      return {};
    case NodeManagementStatus::PENDING_VERIFICATION:
      return "PENDING_VERIFICATION";
    case NodeManagementStatus::PENDING_NODE_ADDITION:
      return "PENDING_NODE_ADDITION";
    case NodeManagementStatus::AVAILABLE:
      return "AVAILABLE";
    case NodeManagementStatus::FAILED:
      return "FAILED";
    case NodeManagementStatus::UPDATING:
      return "UPDATING";
    case NodeManagementStatus::DELETING:
      return "DELETING";
    case NodeManagementStatus::DELETED:
      return "DELETED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NodeManagementStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
