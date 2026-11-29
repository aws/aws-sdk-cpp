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
enum class Severity { NOT_SET, info, low, medium, high, critical };

namespace SeverityMapper {
AWS_CLOUDWATCHOMNI_API Severity GetSeverityForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForSeverity(Severity value);
}  // namespace SeverityMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
