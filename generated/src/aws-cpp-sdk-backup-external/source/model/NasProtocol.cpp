/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/NasProtocol.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace NasProtocolMapper {

static const int NFS_3_HASH = HashingUtils::HashString("NFS_3");
static const int NFS_4_1_HASH = HashingUtils::HashString("NFS_4_1");
static const int SMB_HASH = HashingUtils::HashString("SMB");

NasProtocol GetNasProtocolForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NFS_3_HASH) {
    return NasProtocol::NFS_3;
  } else if (hashCode == NFS_4_1_HASH) {
    return NasProtocol::NFS_4_1;
  } else if (hashCode == SMB_HASH) {
    return NasProtocol::SMB;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NasProtocol>(hashCode);
  }

  return NasProtocol::NOT_SET;
}

Aws::String GetNameForNasProtocol(NasProtocol enumValue) {
  switch (enumValue) {
    case NasProtocol::NOT_SET:
      return {};
    case NasProtocol::NFS_3:
      return "NFS_3";
    case NasProtocol::NFS_4_1:
      return "NFS_4_1";
    case NasProtocol::SMB:
      return "SMB";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NasProtocolMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
