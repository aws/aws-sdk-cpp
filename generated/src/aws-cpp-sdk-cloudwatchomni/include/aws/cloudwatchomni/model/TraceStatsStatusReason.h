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
enum class TraceStatsStatusReason { NOT_SET, NO_TRACES, SPANS_NOT_FOUND, ACCESS_DENIED, SCAN_LIMIT, QUERY_FAILED, INTERNAL_ERROR };

namespace TraceStatsStatusReasonMapper {
AWS_CLOUDWATCHOMNI_API TraceStatsStatusReason GetTraceStatsStatusReasonForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForTraceStatsStatusReason(TraceStatsStatusReason value);
}  // namespace TraceStatsStatusReasonMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
