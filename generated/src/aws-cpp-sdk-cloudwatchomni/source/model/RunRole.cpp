/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/RunRole.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace RunRoleMapper {

static const int TARGET_HASH = HashingUtils::HashString("TARGET");
static const int CONTROL_HASH = HashingUtils::HashString("CONTROL");

RunRole GetRunRoleForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == TARGET_HASH) {
    return RunRole::TARGET;
  } else if (hashCode == CONTROL_HASH) {
    return RunRole::CONTROL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RunRole>(hashCode);
  }

  return RunRole::NOT_SET;
}

Aws::String GetNameForRunRole(RunRole enumValue) {
  switch (enumValue) {
    case RunRole::NOT_SET:
      return {};
    case RunRole::TARGET:
      return "TARGET";
    case RunRole::CONTROL:
      return "CONTROL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RunRoleMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
