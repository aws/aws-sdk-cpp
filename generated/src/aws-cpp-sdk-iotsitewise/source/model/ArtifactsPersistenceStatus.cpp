/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/iotsitewise/model/ArtifactsPersistenceStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace IoTSiteWise {
namespace Model {
namespace ArtifactsPersistenceStatusMapper {

static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int DELETING_HASH = HashingUtils::HashString("DELETING");
static const int DELETED_HASH = HashingUtils::HashString("DELETED");

ArtifactsPersistenceStatus GetArtifactsPersistenceStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AVAILABLE_HASH) {
    return ArtifactsPersistenceStatus::AVAILABLE;
  } else if (hashCode == DELETING_HASH) {
    return ArtifactsPersistenceStatus::DELETING;
  } else if (hashCode == DELETED_HASH) {
    return ArtifactsPersistenceStatus::DELETED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ArtifactsPersistenceStatus>(hashCode);
  }

  return ArtifactsPersistenceStatus::NOT_SET;
}

Aws::String GetNameForArtifactsPersistenceStatus(ArtifactsPersistenceStatus enumValue) {
  switch (enumValue) {
    case ArtifactsPersistenceStatus::NOT_SET:
      return {};
    case ArtifactsPersistenceStatus::AVAILABLE:
      return "AVAILABLE";
    case ArtifactsPersistenceStatus::DELETING:
      return "DELETING";
    case ArtifactsPersistenceStatus::DELETED:
      return "DELETED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ArtifactsPersistenceStatusMapper
}  // namespace Model
}  // namespace IoTSiteWise
}  // namespace Aws
