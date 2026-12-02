/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/LifecycleManagementStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace LifecycleManagementStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

LifecycleManagementStatus GetLifecycleManagementStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return LifecycleManagementStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return LifecycleManagementStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LifecycleManagementStatus>(hashCode);
  }

  return LifecycleManagementStatus::NOT_SET;
}

Aws::String GetNameForLifecycleManagementStatus(LifecycleManagementStatus enumValue) {
  switch (enumValue) {
    case LifecycleManagementStatus::NOT_SET:
      return {};
    case LifecycleManagementStatus::ENABLED:
      return "ENABLED";
    case LifecycleManagementStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LifecycleManagementStatusMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
