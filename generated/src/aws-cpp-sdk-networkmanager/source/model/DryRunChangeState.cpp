/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/DryRunChangeState.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace DryRunChangeStateMapper {

static const int ADDED_HASH = HashingUtils::HashString("ADDED");
static const int REMOVED_HASH = HashingUtils::HashString("REMOVED");
static const int UPDATED_HASH = HashingUtils::HashString("UPDATED");
static const int NO_CHANGES_HASH = HashingUtils::HashString("NO_CHANGES");

DryRunChangeState GetDryRunChangeStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ADDED_HASH) {
    return DryRunChangeState::ADDED;
  } else if (hashCode == REMOVED_HASH) {
    return DryRunChangeState::REMOVED;
  } else if (hashCode == UPDATED_HASH) {
    return DryRunChangeState::UPDATED;
  } else if (hashCode == NO_CHANGES_HASH) {
    return DryRunChangeState::NO_CHANGES;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DryRunChangeState>(hashCode);
  }

  return DryRunChangeState::NOT_SET;
}

Aws::String GetNameForDryRunChangeState(DryRunChangeState enumValue) {
  switch (enumValue) {
    case DryRunChangeState::NOT_SET:
      return {};
    case DryRunChangeState::ADDED:
      return "ADDED";
    case DryRunChangeState::REMOVED:
      return "REMOVED";
    case DryRunChangeState::UPDATED:
      return "UPDATED";
    case DryRunChangeState::NO_CHANGES:
      return "NO_CHANGES";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DryRunChangeStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
