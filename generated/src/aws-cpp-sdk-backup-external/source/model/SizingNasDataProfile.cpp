/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/SizingNasDataProfile.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace SizingNasDataProfileMapper {

static const int STANDARD_HASH = HashingUtils::HashString("STANDARD");
static const int STRUCTURED_HASH = HashingUtils::HashString("STRUCTURED");
static const int NON_DEDUPABLE_HASH = HashingUtils::HashString("NON_DEDUPABLE");

SizingNasDataProfile GetSizingNasDataProfileForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == STANDARD_HASH) {
    return SizingNasDataProfile::STANDARD;
  } else if (hashCode == STRUCTURED_HASH) {
    return SizingNasDataProfile::STRUCTURED;
  } else if (hashCode == NON_DEDUPABLE_HASH) {
    return SizingNasDataProfile::NON_DEDUPABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SizingNasDataProfile>(hashCode);
  }

  return SizingNasDataProfile::NOT_SET;
}

Aws::String GetNameForSizingNasDataProfile(SizingNasDataProfile enumValue) {
  switch (enumValue) {
    case SizingNasDataProfile::NOT_SET:
      return {};
    case SizingNasDataProfile::STANDARD:
      return "STANDARD";
    case SizingNasDataProfile::STRUCTURED:
      return "STRUCTURED";
    case SizingNasDataProfile::NON_DEDUPABLE:
      return "NON_DEDUPABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SizingNasDataProfileMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
