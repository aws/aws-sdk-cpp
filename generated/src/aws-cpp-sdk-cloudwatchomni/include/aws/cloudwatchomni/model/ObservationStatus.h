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
enum class ObservationStatus { NOT_SET, ACTIVE, INACTIVE };

namespace ObservationStatusMapper {
AWS_CLOUDWATCHOMNI_API ObservationStatus GetObservationStatusForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForObservationStatus(ObservationStatus value);
}  // namespace ObservationStatusMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
