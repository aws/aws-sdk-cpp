/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/elasticmapreduce/model/SystemTableStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace EMR {
namespace Model {
namespace SystemTableStatusMapper {

static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");
static const int PROVISIONING_HASH = HashingUtils::HashString("PROVISIONING");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

SystemTableStatus GetSystemTableStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DISABLED_HASH) {
    return SystemTableStatus::DISABLED;
  } else if (hashCode == PROVISIONING_HASH) {
    return SystemTableStatus::PROVISIONING;
  } else if (hashCode == ACTIVE_HASH) {
    return SystemTableStatus::ACTIVE;
  } else if (hashCode == FAILED_HASH) {
    return SystemTableStatus::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SystemTableStatus>(hashCode);
  }

  return SystemTableStatus::NOT_SET;
}

Aws::String GetNameForSystemTableStatus(SystemTableStatus enumValue) {
  switch (enumValue) {
    case SystemTableStatus::NOT_SET:
      return {};
    case SystemTableStatus::DISABLED:
      return "DISABLED";
    case SystemTableStatus::PROVISIONING:
      return "PROVISIONING";
    case SystemTableStatus::ACTIVE:
      return "ACTIVE";
    case SystemTableStatus::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SystemTableStatusMapper
}  // namespace Model
}  // namespace EMR
}  // namespace Aws
