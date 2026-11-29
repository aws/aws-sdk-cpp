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
enum class TraceStatsStatus { NOT_SET, PENDING, AVAILABLE, UNAVAILABLE };

namespace TraceStatsStatusMapper {
AWS_CLOUDWATCHOMNI_API TraceStatsStatus GetTraceStatsStatusForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForTraceStatsStatus(TraceStatsStatus value);
}  // namespace TraceStatsStatusMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
