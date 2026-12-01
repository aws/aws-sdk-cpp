/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/TraceStatsStatusReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace TraceStatsStatusReasonMapper {

static const int NO_TRACES_HASH = HashingUtils::HashString("NO_TRACES");
static const int SPANS_NOT_FOUND_HASH = HashingUtils::HashString("SPANS_NOT_FOUND");
static const int ACCESS_DENIED_HASH = HashingUtils::HashString("ACCESS_DENIED");
static const int SCAN_LIMIT_HASH = HashingUtils::HashString("SCAN_LIMIT");
static const int QUERY_FAILED_HASH = HashingUtils::HashString("QUERY_FAILED");
static const int INTERNAL_ERROR_HASH = HashingUtils::HashString("INTERNAL_ERROR");

TraceStatsStatusReason GetTraceStatsStatusReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NO_TRACES_HASH) {
    return TraceStatsStatusReason::NO_TRACES;
  } else if (hashCode == SPANS_NOT_FOUND_HASH) {
    return TraceStatsStatusReason::SPANS_NOT_FOUND;
  } else if (hashCode == ACCESS_DENIED_HASH) {
    return TraceStatsStatusReason::ACCESS_DENIED;
  } else if (hashCode == SCAN_LIMIT_HASH) {
    return TraceStatsStatusReason::SCAN_LIMIT;
  } else if (hashCode == QUERY_FAILED_HASH) {
    return TraceStatsStatusReason::QUERY_FAILED;
  } else if (hashCode == INTERNAL_ERROR_HASH) {
    return TraceStatsStatusReason::INTERNAL_ERROR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TraceStatsStatusReason>(hashCode);
  }

  return TraceStatsStatusReason::NOT_SET;
}

Aws::String GetNameForTraceStatsStatusReason(TraceStatsStatusReason enumValue) {
  switch (enumValue) {
    case TraceStatsStatusReason::NOT_SET:
      return {};
    case TraceStatsStatusReason::NO_TRACES:
      return "NO_TRACES";
    case TraceStatsStatusReason::SPANS_NOT_FOUND:
      return "SPANS_NOT_FOUND";
    case TraceStatsStatusReason::ACCESS_DENIED:
      return "ACCESS_DENIED";
    case TraceStatsStatusReason::SCAN_LIMIT:
      return "SCAN_LIMIT";
    case TraceStatsStatusReason::QUERY_FAILED:
      return "QUERY_FAILED";
    case TraceStatsStatusReason::INTERNAL_ERROR:
      return "INTERNAL_ERROR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TraceStatsStatusReasonMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
