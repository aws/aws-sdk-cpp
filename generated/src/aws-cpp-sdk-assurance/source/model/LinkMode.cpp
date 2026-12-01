/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/LinkMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace LinkModeMapper {

static const int AUTO_HASH = HashingUtils::HashString("AUTO");
static const int MANUAL_HASH = HashingUtils::HashString("MANUAL");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

LinkMode GetLinkModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTO_HASH) {
    return LinkMode::AUTO;
  } else if (hashCode == MANUAL_HASH) {
    return LinkMode::MANUAL;
  } else if (hashCode == DISABLED_HASH) {
    return LinkMode::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<LinkMode>(hashCode);
  }

  return LinkMode::NOT_SET;
}

Aws::String GetNameForLinkMode(LinkMode enumValue) {
  switch (enumValue) {
    case LinkMode::NOT_SET:
      return {};
    case LinkMode::AUTO:
      return "AUTO";
    case LinkMode::MANUAL:
      return "MANUAL";
    case LinkMode::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace LinkModeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
