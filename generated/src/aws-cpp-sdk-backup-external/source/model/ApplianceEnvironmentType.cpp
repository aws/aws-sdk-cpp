/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ApplianceEnvironmentType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace ApplianceEnvironmentTypeMapper {

static const int EC2_HASH = HashingUtils::HashString("EC2");
static const int VMWARE_HASH = HashingUtils::HashString("VMWARE");

ApplianceEnvironmentType GetApplianceEnvironmentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EC2_HASH) {
    return ApplianceEnvironmentType::EC2;
  } else if (hashCode == VMWARE_HASH) {
    return ApplianceEnvironmentType::VMWARE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ApplianceEnvironmentType>(hashCode);
  }

  return ApplianceEnvironmentType::NOT_SET;
}

Aws::String GetNameForApplianceEnvironmentType(ApplianceEnvironmentType enumValue) {
  switch (enumValue) {
    case ApplianceEnvironmentType::NOT_SET:
      return {};
    case ApplianceEnvironmentType::EC2:
      return "EC2";
    case ApplianceEnvironmentType::VMWARE:
      return "VMWARE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ApplianceEnvironmentTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
