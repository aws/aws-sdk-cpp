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
enum class ExperimentType { NOT_SET, DATASET };

namespace ExperimentTypeMapper {
AWS_CLOUDWATCHOMNI_API ExperimentType GetExperimentTypeForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForExperimentType(ExperimentType value);
}  // namespace ExperimentTypeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
