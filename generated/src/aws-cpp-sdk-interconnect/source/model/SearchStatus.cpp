/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/interconnect/model/SearchStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace Interconnect {
namespace Model {
namespace SearchStatusMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int PARTIAL_HASH = HashingUtils::HashString("PARTIAL");
static const int COMPLETE_HASH = HashingUtils::HashString("COMPLETE");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

SearchStatus GetSearchStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return SearchStatus::PENDING;
  } else if (hashCode == PARTIAL_HASH) {
    return SearchStatus::PARTIAL;
  } else if (hashCode == COMPLETE_HASH) {
    return SearchStatus::COMPLETE;
  } else if (hashCode == FAILED_HASH) {
    return SearchStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SearchStatus>(hashCode);
  }

  return SearchStatus::NOT_SET;
}

Aws::String GetNameForSearchStatus(SearchStatus enumValue) {
  switch (enumValue) {
    case SearchStatus::NOT_SET:
      return {};
    case SearchStatus::PENDING:
      return "PENDING";
    case SearchStatus::PARTIAL:
      return "PARTIAL";
    case SearchStatus::COMPLETE:
      return "COMPLETE";
    case SearchStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SearchStatusMapper
}  // namespace Model
}  // namespace Interconnect
}  // namespace Aws
