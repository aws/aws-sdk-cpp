/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/lambda/model/StopDurableExecutionsByFunctionStatusFilter.h>

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace StopDurableExecutionsByFunctionStatusFilterMapper {

static const int RUNNING_HASH = HashingUtils::HashString("RUNNING");
static const int PAUSED_HASH = HashingUtils::HashString("PAUSED");

StopDurableExecutionsByFunctionStatusFilter GetStopDurableExecutionsByFunctionStatusFilterForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RUNNING_HASH) {
    return StopDurableExecutionsByFunctionStatusFilter::RUNNING;
  } else if (hashCode == PAUSED_HASH) {
    return StopDurableExecutionsByFunctionStatusFilter::PAUSED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<StopDurableExecutionsByFunctionStatusFilter>(hashCode);
  }

  return StopDurableExecutionsByFunctionStatusFilter::NOT_SET;
}

Aws::String GetNameForStopDurableExecutionsByFunctionStatusFilter(StopDurableExecutionsByFunctionStatusFilter enumValue) {
  switch (enumValue) {
    case StopDurableExecutionsByFunctionStatusFilter::NOT_SET:
      return {};
    case StopDurableExecutionsByFunctionStatusFilter::RUNNING:
      return "RUNNING";
    case StopDurableExecutionsByFunctionStatusFilter::PAUSED:
      return "PAUSED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace StopDurableExecutionsByFunctionStatusFilterMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
