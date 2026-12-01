/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/TraceStatsStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace TraceStatsStatusMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int AVAILABLE_HASH = HashingUtils::HashString("AVAILABLE");
static const int UNAVAILABLE_HASH = HashingUtils::HashString("UNAVAILABLE");

TraceStatsStatus GetTraceStatsStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return TraceStatsStatus::PENDING;
  } else if (hashCode == AVAILABLE_HASH) {
    return TraceStatsStatus::AVAILABLE;
  } else if (hashCode == UNAVAILABLE_HASH) {
    return TraceStatsStatus::UNAVAILABLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TraceStatsStatus>(hashCode);
  }

  return TraceStatsStatus::NOT_SET;
}

Aws::String GetNameForTraceStatsStatus(TraceStatsStatus enumValue) {
  switch (enumValue) {
    case TraceStatsStatus::NOT_SET:
      return {};
    case TraceStatsStatus::PENDING:
      return "PENDING";
    case TraceStatsStatus::AVAILABLE:
      return "AVAILABLE";
    case TraceStatsStatus::UNAVAILABLE:
      return "UNAVAILABLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TraceStatsStatusMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
