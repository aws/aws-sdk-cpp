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
enum class ObservationSeverity { NOT_SET, LOW, MEDIUM, HIGH };

namespace ObservationSeverityMapper {
AWS_CLOUDWATCHOMNI_API ObservationSeverity GetObservationSeverityForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForObservationSeverity(ObservationSeverity value);
}  // namespace ObservationSeverityMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
