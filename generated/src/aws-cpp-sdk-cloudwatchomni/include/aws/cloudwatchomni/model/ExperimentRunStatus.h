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
enum class ExperimentRunStatus { NOT_SET, RUNNING, STOPPING, COMPLETED, DID_NOT_FINISH };

namespace ExperimentRunStatusMapper {
AWS_CLOUDWATCHOMNI_API ExperimentRunStatus GetExperimentRunStatusForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForExperimentRunStatus(ExperimentRunStatus value);
}  // namespace ExperimentRunStatusMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
