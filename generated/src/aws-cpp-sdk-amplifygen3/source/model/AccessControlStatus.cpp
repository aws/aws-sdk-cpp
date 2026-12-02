/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AccessControlStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace AccessControlStatusMapper {

static const int ENABLING_HASH = HashingUtils::HashString("ENABLING");
static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int ENABLE_FAILED_HASH = HashingUtils::HashString("ENABLE_FAILED");
static const int UPDATING_HASH = HashingUtils::HashString("UPDATING");
static const int UPDATE_FAILED_HASH = HashingUtils::HashString("UPDATE_FAILED");
static const int DISABLING_HASH = HashingUtils::HashString("DISABLING");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");
static const int DISABLE_FAILED_HASH = HashingUtils::HashString("DISABLE_FAILED");

AccessControlStatus GetAccessControlStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLING_HASH) {
    return AccessControlStatus::ENABLING;
  } else if (hashCode == ENABLED_HASH) {
    return AccessControlStatus::ENABLED;
  } else if (hashCode == ENABLE_FAILED_HASH) {
    return AccessControlStatus::ENABLE_FAILED;
  } else if (hashCode == UPDATING_HASH) {
    return AccessControlStatus::UPDATING;
  } else if (hashCode == UPDATE_FAILED_HASH) {
    return AccessControlStatus::UPDATE_FAILED;
  } else if (hashCode == DISABLING_HASH) {
    return AccessControlStatus::DISABLING;
  } else if (hashCode == DISABLED_HASH) {
    return AccessControlStatus::DISABLED;
  } else if (hashCode == DISABLE_FAILED_HASH) {
    return AccessControlStatus::DISABLE_FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AccessControlStatus>(hashCode);
  }

  return AccessControlStatus::NOT_SET;
}

Aws::String GetNameForAccessControlStatus(AccessControlStatus enumValue) {
  switch (enumValue) {
    case AccessControlStatus::NOT_SET:
      return {};
    case AccessControlStatus::ENABLING:
      return "ENABLING";
    case AccessControlStatus::ENABLED:
      return "ENABLED";
    case AccessControlStatus::ENABLE_FAILED:
      return "ENABLE_FAILED";
    case AccessControlStatus::UPDATING:
      return "UPDATING";
    case AccessControlStatus::UPDATE_FAILED:
      return "UPDATE_FAILED";
    case AccessControlStatus::DISABLING:
      return "DISABLING";
    case AccessControlStatus::DISABLED:
      return "DISABLED";
    case AccessControlStatus::DISABLE_FAILED:
      return "DISABLE_FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AccessControlStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
