/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mailmanager/model/ArchiveThreadLinkState.h>

using namespace Aws::Utils;

namespace Aws {
namespace MailManager {
namespace Model {
namespace ArchiveThreadLinkStateMapper {

static const int ROOT_HASH = HashingUtils::HashString("ROOT");
static const int LINKED_HASH = HashingUtils::HashString("LINKED");
static const int UNLINKED_HASH = HashingUtils::HashString("UNLINKED");
static const int CONFLICT_HASH = HashingUtils::HashString("CONFLICT");

ArchiveThreadLinkState GetArchiveThreadLinkStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ROOT_HASH) {
    return ArchiveThreadLinkState::ROOT;
  } else if (hashCode == LINKED_HASH) {
    return ArchiveThreadLinkState::LINKED;
  } else if (hashCode == UNLINKED_HASH) {
    return ArchiveThreadLinkState::UNLINKED;
  } else if (hashCode == CONFLICT_HASH) {
    return ArchiveThreadLinkState::CONFLICT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ArchiveThreadLinkState>(hashCode);
  }

  return ArchiveThreadLinkState::NOT_SET;
}

Aws::String GetNameForArchiveThreadLinkState(ArchiveThreadLinkState enumValue) {
  switch (enumValue) {
    case ArchiveThreadLinkState::NOT_SET:
      return {};
    case ArchiveThreadLinkState::ROOT:
      return "ROOT";
    case ArchiveThreadLinkState::LINKED:
      return "LINKED";
    case ArchiveThreadLinkState::UNLINKED:
      return "UNLINKED";
    case ArchiveThreadLinkState::CONFLICT:
      return "CONFLICT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ArchiveThreadLinkStateMapper
}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
