/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ConnectionStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ConnectionStatusMapper {

static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int PENDING_HASH = HashingUtils::HashString("PENDING");

ConnectionStatus GetConnectionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACTIVE_HASH) {
    return ConnectionStatus::ACTIVE;
  } else if (hashCode == PENDING_HASH) {
    return ConnectionStatus::PENDING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ConnectionStatus>(hashCode);
  }

  return ConnectionStatus::NOT_SET;
}

Aws::String GetNameForConnectionStatus(ConnectionStatus enumValue) {
  switch (enumValue) {
    case ConnectionStatus::NOT_SET:
      return {};
    case ConnectionStatus::ACTIVE:
      return "ACTIVE";
    case ConnectionStatus::PENDING:
      return "PENDING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ConnectionStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
