/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/SkewProtectionStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace SkewProtectionStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

SkewProtectionStatus GetSkewProtectionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return SkewProtectionStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return SkewProtectionStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SkewProtectionStatus>(hashCode);
  }

  return SkewProtectionStatus::NOT_SET;
}

Aws::String GetNameForSkewProtectionStatus(SkewProtectionStatus enumValue) {
  switch (enumValue) {
    case SkewProtectionStatus::NOT_SET:
      return {};
    case SkewProtectionStatus::ENABLED:
      return "ENABLED";
    case SkewProtectionStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SkewProtectionStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
