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
enum class ExperimentRunStatusReason { NOT_SET, STOPPED, RUNNER_FAILED, RESULTS_WRITE_DENIED, INTERNAL_ERROR, RESULTS_WRITE_FAILED };

namespace ExperimentRunStatusReasonMapper {
AWS_CLOUDWATCHOMNI_API ExperimentRunStatusReason GetExperimentRunStatusReasonForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForExperimentRunStatusReason(ExperimentRunStatusReason value);
}  // namespace ExperimentRunStatusReasonMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
