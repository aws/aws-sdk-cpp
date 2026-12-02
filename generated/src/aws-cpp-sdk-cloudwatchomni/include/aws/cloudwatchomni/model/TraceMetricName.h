/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
enum class TraceMetricName { NOT_SET, MODEL_CALLS, TOOL_CALLS, INPUT_TOKENS, OUTPUT_TOKENS, TURN_LATENCY_MS, FAILED };

namespace TraceMetricNameMapper {
AWS_CLOUDWATCHOMNI_API TraceMetricName GetTraceMetricNameForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForTraceMetricName(TraceMetricName value);
}  // namespace TraceMetricNameMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
