/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/SizingNodeType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace SizingNodeTypeMapper {

static const int EC2_HASH = HashingUtils::HashString("EC2");
static const int VMWARE_HASH = HashingUtils::HashString("VMWARE");

SizingNodeType GetSizingNodeTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EC2_HASH) {
    return SizingNodeType::EC2;
  } else if (hashCode == VMWARE_HASH) {
    return SizingNodeType::VMWARE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SizingNodeType>(hashCode);
  }

  return SizingNodeType::NOT_SET;
}

Aws::String GetNameForSizingNodeType(SizingNodeType enumValue) {
  switch (enumValue) {
    case SizingNodeType::NOT_SET:
      return {};
    case SizingNodeType::EC2:
      return "EC2";
    case SizingNodeType::VMWARE:
      return "VMWARE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SizingNodeTypeMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
