/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/GradualRolloutStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace GradualRolloutStatusMapper {

static const int IN_PROGRESS_HASH = HashingUtils::HashString("IN_PROGRESS");
static const int COMPLETED_HASH = HashingUtils::HashString("COMPLETED");
static const int CANCELLED_HASH = HashingUtils::HashString("CANCELLED");

GradualRolloutStatus GetGradualRolloutStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IN_PROGRESS_HASH) {
    return GradualRolloutStatus::IN_PROGRESS;
  } else if (hashCode == COMPLETED_HASH) {
    return GradualRolloutStatus::COMPLETED;
  } else if (hashCode == CANCELLED_HASH) {
    return GradualRolloutStatus::CANCELLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<GradualRolloutStatus>(hashCode);
  }

  return GradualRolloutStatus::NOT_SET;
}

Aws::String GetNameForGradualRolloutStatus(GradualRolloutStatus enumValue) {
  switch (enumValue) {
    case GradualRolloutStatus::NOT_SET:
      return {};
    case GradualRolloutStatus::IN_PROGRESS:
      return "IN_PROGRESS";
    case GradualRolloutStatus::COMPLETED:
      return "COMPLETED";
    case GradualRolloutStatus::CANCELLED:
      return "CANCELLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace GradualRolloutStatusMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
