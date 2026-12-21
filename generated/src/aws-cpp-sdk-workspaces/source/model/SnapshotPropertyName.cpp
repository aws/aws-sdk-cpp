/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/SnapshotPropertyName.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace SnapshotPropertyNameMapper {

static const int INSTALLED_APPLICATIONS_HASH = HashingUtils::HashString("INSTALLED_APPLICATIONS");
static const int PROTOCOL_COMPATIBILITY_HASH = HashingUtils::HashString("PROTOCOL_COMPATIBILITY");
static const int FIRMWARE_COMPATIBILITY_HASH = HashingUtils::HashString("FIRMWARE_COMPATIBILITY");

SnapshotPropertyName GetSnapshotPropertyNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INSTALLED_APPLICATIONS_HASH) {
    return SnapshotPropertyName::INSTALLED_APPLICATIONS;
  } else if (hashCode == PROTOCOL_COMPATIBILITY_HASH) {
    return SnapshotPropertyName::PROTOCOL_COMPATIBILITY;
  } else if (hashCode == FIRMWARE_COMPATIBILITY_HASH) {
    return SnapshotPropertyName::FIRMWARE_COMPATIBILITY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SnapshotPropertyName>(hashCode);
  }

  return SnapshotPropertyName::NOT_SET;
}

Aws::String GetNameForSnapshotPropertyName(SnapshotPropertyName enumValue) {
  switch (enumValue) {
    case SnapshotPropertyName::NOT_SET:
      return {};
    case SnapshotPropertyName::INSTALLED_APPLICATIONS:
      return "INSTALLED_APPLICATIONS";
    case SnapshotPropertyName::PROTOCOL_COMPATIBILITY:
      return "PROTOCOL_COMPATIBILITY";
    case SnapshotPropertyName::FIRMWARE_COMPATIBILITY:
      return "FIRMWARE_COMPATIBILITY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SnapshotPropertyNameMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
