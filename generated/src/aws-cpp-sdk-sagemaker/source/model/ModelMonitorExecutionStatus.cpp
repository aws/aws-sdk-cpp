/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sagemaker/model/ModelMonitorExecutionStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {
namespace ModelMonitorExecutionStatusMapper {

static const int Pending_HASH = HashingUtils::HashString("Pending");
static const int InProgress_HASH = HashingUtils::HashString("InProgress");
static const int Completed_HASH = HashingUtils::HashString("Completed");
static const int Failed_HASH = HashingUtils::HashString("Failed");
static const int Stopping_HASH = HashingUtils::HashString("Stopping");
static const int Stopped_HASH = HashingUtils::HashString("Stopped");

ModelMonitorExecutionStatus GetModelMonitorExecutionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == Pending_HASH) {
    return ModelMonitorExecutionStatus::Pending;
  } else if (hashCode == InProgress_HASH) {
    return ModelMonitorExecutionStatus::InProgress;
  } else if (hashCode == Completed_HASH) {
    return ModelMonitorExecutionStatus::Completed;
  } else if (hashCode == Failed_HASH) {
    return ModelMonitorExecutionStatus::Failed;
  } else if (hashCode == Stopping_HASH) {
    return ModelMonitorExecutionStatus::Stopping;
  } else if (hashCode == Stopped_HASH) {
    return ModelMonitorExecutionStatus::Stopped;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ModelMonitorExecutionStatus>(hashCode);
  }

  return ModelMonitorExecutionStatus::NOT_SET;
}

Aws::String GetNameForModelMonitorExecutionStatus(ModelMonitorExecutionStatus enumValue) {
  switch (enumValue) {
    case ModelMonitorExecutionStatus::NOT_SET:
      return {};
    case ModelMonitorExecutionStatus::Pending:
      return "Pending";
    case ModelMonitorExecutionStatus::InProgress:
      return "InProgress";
    case ModelMonitorExecutionStatus::Completed:
      return "Completed";
    case ModelMonitorExecutionStatus::Failed:
      return "Failed";
    case ModelMonitorExecutionStatus::Stopping:
      return "Stopping";
    case ModelMonitorExecutionStatus::Stopped:
      return "Stopped";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ModelMonitorExecutionStatusMapper
}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
