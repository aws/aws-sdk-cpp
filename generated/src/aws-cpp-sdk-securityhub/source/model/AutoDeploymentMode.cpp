/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/securityhub/model/AutoDeploymentMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace SecurityHub {
namespace Model {
namespace AutoDeploymentModeMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

AutoDeploymentMode GetAutoDeploymentModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return AutoDeploymentMode::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return AutoDeploymentMode::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AutoDeploymentMode>(hashCode);
  }

  return AutoDeploymentMode::NOT_SET;
}

Aws::String GetNameForAutoDeploymentMode(AutoDeploymentMode enumValue) {
  switch (enumValue) {
    case AutoDeploymentMode::NOT_SET:
      return {};
    case AutoDeploymentMode::ENABLED:
      return "ENABLED";
    case AutoDeploymentMode::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AutoDeploymentModeMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
