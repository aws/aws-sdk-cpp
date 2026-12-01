/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/NodeHealthStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace NodeHealthStatusMapper {

static const int UNKNOWN_HASH = HashingUtils::HashString("UNKNOWN");
static const int HEALTHY_HASH = HashingUtils::HashString("HEALTHY");
static const int WARNING_HASH = HashingUtils::HashString("WARNING");
static const int CRITICAL_HASH = HashingUtils::HashString("CRITICAL");

NodeHealthStatus GetNodeHealthStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == UNKNOWN_HASH) {
    return NodeHealthStatus::UNKNOWN;
  } else if (hashCode == HEALTHY_HASH) {
    return NodeHealthStatus::HEALTHY;
  } else if (hashCode == WARNING_HASH) {
    return NodeHealthStatus::WARNING;
  } else if (hashCode == CRITICAL_HASH) {
    return NodeHealthStatus::CRITICAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NodeHealthStatus>(hashCode);
  }

  return NodeHealthStatus::NOT_SET;
}

Aws::String GetNameForNodeHealthStatus(NodeHealthStatus enumValue) {
  switch (enumValue) {
    case NodeHealthStatus::NOT_SET:
      return {};
    case NodeHealthStatus::UNKNOWN:
      return "UNKNOWN";
    case NodeHealthStatus::HEALTHY:
      return "HEALTHY";
    case NodeHealthStatus::WARNING:
      return "WARNING";
    case NodeHealthStatus::CRITICAL:
      return "CRITICAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NodeHealthStatusMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
