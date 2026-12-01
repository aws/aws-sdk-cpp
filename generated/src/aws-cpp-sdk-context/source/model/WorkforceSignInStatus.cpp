/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/WorkforceSignInStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace WorkforceSignInStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

WorkforceSignInStatus GetWorkforceSignInStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return WorkforceSignInStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return WorkforceSignInStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<WorkforceSignInStatus>(hashCode);
  }

  return WorkforceSignInStatus::NOT_SET;
}

Aws::String GetNameForWorkforceSignInStatus(WorkforceSignInStatus enumValue) {
  switch (enumValue) {
    case WorkforceSignInStatus::NOT_SET:
      return {};
    case WorkforceSignInStatus::ENABLED:
      return "ENABLED";
    case WorkforceSignInStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace WorkforceSignInStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
