/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/networkmanager/model/DryRunState.h>

using namespace Aws::Utils;

namespace Aws {
namespace NetworkManager {
namespace Model {
namespace DryRunStateMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int STALE_HASH = HashingUtils::HashString("STALE");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

DryRunState GetDryRunStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return DryRunState::PENDING;
  } else if (hashCode == AVAILABLE_HASH) {
    return DryRunState::AVAILABLE;
  } else if (hashCode == STALE_HASH) {
    return DryRunState::STALE;
  } else if (hashCode == FAILED_HASH) {
    return DryRunState::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DryRunState>(hashCode);
  }

  return DryRunState::NOT_SET;
}

Aws::String GetNameForDryRunState(DryRunState enumValue) {
  switch (enumValue) {
    case DryRunState::NOT_SET:
      return {};
    case DryRunState::PENDING:
      return "PENDING";
    case DryRunState::AVAILABLE:
      return "AVAILABLE";
    case DryRunState::STALE:
      return "STALE";
    case DryRunState::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DryRunStateMapper
}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
