/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/TraceMetricName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace TraceMetricNameMapper {

static const int MODEL_CALLS_HASH = HashingUtils::HashString("MODEL_CALLS");
static const int TOOL_CALLS_HASH = HashingUtils::HashString("TOOL_CALLS");
static const int INPUT_TOKENS_HASH = HashingUtils::HashString("INPUT_TOKENS");
static const int OUTPUT_TOKENS_HASH = HashingUtils::HashString("OUTPUT_TOKENS");
static const int TURN_LATENCY_MS_HASH = HashingUtils::HashString("TURN_LATENCY_MS");
static const int FAILED_HASH = HashingUtils::HashString("FAILED");

TraceMetricName GetTraceMetricNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MODEL_CALLS_HASH) {
    return TraceMetricName::MODEL_CALLS;
  } else if (hashCode == TOOL_CALLS_HASH) {
    return TraceMetricName::TOOL_CALLS;
  } else if (hashCode == INPUT_TOKENS_HASH) {
    return TraceMetricName::INPUT_TOKENS;
  } else if (hashCode == OUTPUT_TOKENS_HASH) {
    return TraceMetricName::OUTPUT_TOKENS;
  } else if (hashCode == TURN_LATENCY_MS_HASH) {
    return TraceMetricName::TURN_LATENCY_MS;
  } else if (hashCode == FAILED_HASH) {
    return TraceMetricName::FAILED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TraceMetricName>(hashCode);
  }

  return TraceMetricName::NOT_SET;
}

Aws::String GetNameForTraceMetricName(TraceMetricName enumValue) {
  switch (enumValue) {
    case TraceMetricName::NOT_SET:
      return {};
    case TraceMetricName::MODEL_CALLS:
      return "MODEL_CALLS";
    case TraceMetricName::TOOL_CALLS:
      return "TOOL_CALLS";
    case TraceMetricName::INPUT_TOKENS:
      return "INPUT_TOKENS";
    case TraceMetricName::OUTPUT_TOKENS:
      return "OUTPUT_TOKENS";
    case TraceMetricName::TURN_LATENCY_MS:
      return "TURN_LATENCY_MS";
    case TraceMetricName::FAILED:
      return "FAILED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TraceMetricNameMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
