/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/s3tables/model/ReplicationMetricsStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {
namespace ReplicationMetricsStatusMapper {

static const int enabled_HASH = HashingUtils::HashString("enabled");
static const int disabled_HASH = HashingUtils::HashString("disabled");

ReplicationMetricsStatus GetReplicationMetricsStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == enabled_HASH) {
    return ReplicationMetricsStatus::enabled;
  } else if (hashCode == disabled_HASH) {
    return ReplicationMetricsStatus::disabled;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ReplicationMetricsStatus>(hashCode);
  }

  return ReplicationMetricsStatus::NOT_SET;
}

Aws::String GetNameForReplicationMetricsStatus(ReplicationMetricsStatus enumValue) {
  switch (enumValue) {
    case ReplicationMetricsStatus::NOT_SET:
      return {};
    case ReplicationMetricsStatus::enabled:
      return "enabled";
    case ReplicationMetricsStatus::disabled:
      return "disabled";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ReplicationMetricsStatusMapper
}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
