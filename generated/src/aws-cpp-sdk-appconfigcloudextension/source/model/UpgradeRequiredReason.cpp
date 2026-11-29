/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/UpgradeRequiredReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {
namespace UpgradeRequiredReasonMapper {

static const int EXTENSION_REQUIRES_RUNTIME_UPGRADE_HASH = HashingUtils::HashString("EXTENSION_REQUIRES_RUNTIME_UPGRADE");
static const int AUTHENTICATION_REQUIRES_RUNTIME_UPGRADE_HASH = HashingUtils::HashString("AUTHENTICATION_REQUIRES_RUNTIME_UPGRADE");

UpgradeRequiredReason GetUpgradeRequiredReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EXTENSION_REQUIRES_RUNTIME_UPGRADE_HASH) {
    return UpgradeRequiredReason::EXTENSION_REQUIRES_RUNTIME_UPGRADE;
  } else if (hashCode == AUTHENTICATION_REQUIRES_RUNTIME_UPGRADE_HASH) {
    return UpgradeRequiredReason::AUTHENTICATION_REQUIRES_RUNTIME_UPGRADE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<UpgradeRequiredReason>(hashCode);
  }

  return UpgradeRequiredReason::NOT_SET;
}

Aws::String GetNameForUpgradeRequiredReason(UpgradeRequiredReason enumValue) {
  switch (enumValue) {
    case UpgradeRequiredReason::NOT_SET:
      return {};
    case UpgradeRequiredReason::EXTENSION_REQUIRES_RUNTIME_UPGRADE:
      return "EXTENSION_REQUIRES_RUNTIME_UPGRADE";
    case UpgradeRequiredReason::AUTHENTICATION_REQUIRES_RUNTIME_UPGRADE:
      return "AUTHENTICATION_REQUIRES_RUNTIME_UPGRADE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace UpgradeRequiredReasonMapper
}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
