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
enum class ExperimentRunSource { NOT_SET, REPORTED, HOSTED };

namespace ExperimentRunSourceMapper {
AWS_CLOUDWATCHOMNI_API ExperimentRunSource GetExperimentRunSourceForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForExperimentRunSource(ExperimentRunSource value);
}  // namespace ExperimentRunSourceMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
