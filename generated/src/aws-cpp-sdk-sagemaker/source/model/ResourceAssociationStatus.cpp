/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/ResourceAssociationStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace ResourceAssociationStatusMapper {

static const int Pending_HASH = HashingUtils::HashString("Pending");
static const int Active_HASH = HashingUtils::HashString("Active");
static const int Failed_HASH = HashingUtils::HashString("Failed");
static const int Deleting_HASH = HashingUtils::HashString("Deleting");

ResourceAssociationStatus GetResourceAssociationStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == Pending_HASH) {
    return ResourceAssociationStatus::Pending;
  } else if (hashCode == Active_HASH) {
    return ResourceAssociationStatus::Active;
  } else if (hashCode == Failed_HASH) {
    return ResourceAssociationStatus::Failed;
  } else if (hashCode == Deleting_HASH) {
    return ResourceAssociationStatus::Deleting;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceAssociationStatus>(hashCode);
  }

  return ResourceAssociationStatus::NOT_SET;
}

Aws::String GetNameForResourceAssociationStatus(ResourceAssociationStatus enumValue) {
  switch (enumValue) {
    case ResourceAssociationStatus::NOT_SET:
      return {};
    case ResourceAssociationStatus::Pending:
      return "Pending";
    case ResourceAssociationStatus::Active:
      return "Active";
    case ResourceAssociationStatus::Failed:
      return "Failed";
    case ResourceAssociationStatus::Deleting:
      return "Deleting";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceAssociationStatusMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
