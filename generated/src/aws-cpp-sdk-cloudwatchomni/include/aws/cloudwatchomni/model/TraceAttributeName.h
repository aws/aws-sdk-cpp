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
enum class TraceAttributeName { NOT_SET, MODEL, TOOL_NAME, SYSTEM_INSTRUCTIONS };

namespace TraceAttributeNameMapper {
AWS_CLOUDWATCHOMNI_API TraceAttributeName GetTraceAttributeNameForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForTraceAttributeName(TraceAttributeName value);
}  // namespace TraceAttributeNameMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
