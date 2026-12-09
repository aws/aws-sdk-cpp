/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mailmanager/model/ArchiveThreadStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace MailManager {
namespace Model {
namespace ArchiveThreadStatusMapper {

static const int COMPLETE_HASH = HashingUtils::HashString("COMPLETE");
static const int TRUNCATED_HASH = HashingUtils::HashString("TRUNCATED");

ArchiveThreadStatus GetArchiveThreadStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == COMPLETE_HASH) {
    return ArchiveThreadStatus::COMPLETE;
  } else if (hashCode == TRUNCATED_HASH) {
    return ArchiveThreadStatus::TRUNCATED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ArchiveThreadStatus>(hashCode);
  }

  return ArchiveThreadStatus::NOT_SET;
}

Aws::String GetNameForArchiveThreadStatus(ArchiveThreadStatus enumValue) {
  switch (enumValue) {
    case ArchiveThreadStatus::NOT_SET:
      return {};
    case ArchiveThreadStatus::COMPLETE:
      return "COMPLETE";
    case ArchiveThreadStatus::TRUNCATED:
      return "TRUNCATED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ArchiveThreadStatusMapper
}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
