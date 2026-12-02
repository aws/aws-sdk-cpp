/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/elasticmapreduce/model/SystemTableType.h>

using namespace Aws::Utils;

namespace Aws {
namespace EMR {
namespace Model {
namespace SystemTableTypeMapper {

static const int JOB_RUNS_HASH = HashingUtils::HashString("JOB_RUNS");
static const int JOB_LIFECYCLE_HASH = HashingUtils::HashString("JOB_LIFECYCLE");
static const int SESSIONS_HASH = HashingUtils::HashString("SESSIONS");
static const int SESSION_LIFECYCLE_HASH = HashingUtils::HashString("SESSION_LIFECYCLE");

SystemTableType GetSystemTableTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == JOB_RUNS_HASH) {
    return SystemTableType::JOB_RUNS;
  } else if (hashCode == JOB_LIFECYCLE_HASH) {
    return SystemTableType::JOB_LIFECYCLE;
  } else if (hashCode == SESSIONS_HASH) {
    return SystemTableType::SESSIONS;
  } else if (hashCode == SESSION_LIFECYCLE_HASH) {
    return SystemTableType::SESSION_LIFECYCLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SystemTableType>(hashCode);
  }

  return SystemTableType::NOT_SET;
}

Aws::String GetNameForSystemTableType(SystemTableType enumValue) {
  switch (enumValue) {
    case SystemTableType::NOT_SET:
      return {};
    case SystemTableType::JOB_RUNS:
      return "JOB_RUNS";
    case SystemTableType::JOB_LIFECYCLE:
      return "JOB_LIFECYCLE";
    case SystemTableType::SESSIONS:
      return "SESSIONS";
    case SystemTableType::SESSION_LIFECYCLE:
      return "SESSION_LIFECYCLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SystemTableTypeMapper
}  // namespace Model
}  // namespace EMR
}  // namespace Aws
