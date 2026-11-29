/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AgenticRuntimeStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AgenticRuntimeStatusMapper {

static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int IMPAIRED_HASH = HashingUtils::HashString("IMPAIRED");
static const int ERROR__HASH = HashingUtils::HashString("ERROR");
static const int UNKNOWN_HASH = HashingUtils::HashString("UNKNOWN");

AgenticRuntimeStatus GetAgenticRuntimeStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AVAILABLE_HASH) {
    return AgenticRuntimeStatus::AVAILABLE;
  } else if (hashCode == PENDING_HASH) {
    return AgenticRuntimeStatus::PENDING;
  } else if (hashCode == IMPAIRED_HASH) {
    return AgenticRuntimeStatus::IMPAIRED;
  } else if (hashCode == ERROR__HASH) {
    return AgenticRuntimeStatus::ERROR_;
  } else if (hashCode == UNKNOWN_HASH) {
    return AgenticRuntimeStatus::UNKNOWN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticRuntimeStatus>(hashCode);
  }

  return AgenticRuntimeStatus::NOT_SET;
}

Aws::String GetNameForAgenticRuntimeStatus(AgenticRuntimeStatus enumValue) {
  switch (enumValue) {
    case AgenticRuntimeStatus::NOT_SET:
      return {};
    case AgenticRuntimeStatus::AVAILABLE:
      return "AVAILABLE";
    case AgenticRuntimeStatus::PENDING:
      return "PENDING";
    case AgenticRuntimeStatus::IMPAIRED:
      return "IMPAIRED";
    case AgenticRuntimeStatus::ERROR_:
      return "ERROR";
    case AgenticRuntimeStatus::UNKNOWN:
      return "UNKNOWN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticRuntimeStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
