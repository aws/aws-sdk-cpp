/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/ModelMonitorConfigStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace ModelMonitorConfigStatusMapper {

static const int Creating_HASH = HashingUtils::HashString("Creating");
static const int Active_HASH = HashingUtils::HashString("Active");
static const int Inactive_HASH = HashingUtils::HashString("Inactive");
static const int Updating_HASH = HashingUtils::HashString("Updating");
static const int Deleting_HASH = HashingUtils::HashString("Deleting");
static const int Failed_HASH = HashingUtils::HashString("Failed");
static const int DeleteFailed_HASH = HashingUtils::HashString("DeleteFailed");

ModelMonitorConfigStatus GetModelMonitorConfigStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == Creating_HASH) {
    return ModelMonitorConfigStatus::Creating;
  } else if (hashCode == Active_HASH) {
    return ModelMonitorConfigStatus::Active;
  } else if (hashCode == Inactive_HASH) {
    return ModelMonitorConfigStatus::Inactive;
  } else if (hashCode == Updating_HASH) {
    return ModelMonitorConfigStatus::Updating;
  } else if (hashCode == Deleting_HASH) {
    return ModelMonitorConfigStatus::Deleting;
  } else if (hashCode == Failed_HASH) {
    return ModelMonitorConfigStatus::Failed;
  } else if (hashCode == DeleteFailed_HASH) {
    return ModelMonitorConfigStatus::DeleteFailed;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ModelMonitorConfigStatus>(hashCode);
  }

  return ModelMonitorConfigStatus::NOT_SET;
}

Aws::String GetNameForModelMonitorConfigStatus(ModelMonitorConfigStatus enumValue) {
  switch (enumValue) {
    case ModelMonitorConfigStatus::NOT_SET:
      return {};
    case ModelMonitorConfigStatus::Creating:
      return "Creating";
    case ModelMonitorConfigStatus::Active:
      return "Active";
    case ModelMonitorConfigStatus::Inactive:
      return "Inactive";
    case ModelMonitorConfigStatus::Updating:
      return "Updating";
    case ModelMonitorConfigStatus::Deleting:
      return "Deleting";
    case ModelMonitorConfigStatus::Failed:
      return "Failed";
    case ModelMonitorConfigStatus::DeleteFailed:
      return "DeleteFailed";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ModelMonitorConfigStatusMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
