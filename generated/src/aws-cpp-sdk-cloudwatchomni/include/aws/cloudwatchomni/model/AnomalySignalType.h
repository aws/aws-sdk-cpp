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
enum class AnomalySignalType { NOT_SET, logs, metrics, traces };

namespace AnomalySignalTypeMapper {
AWS_CLOUDWATCHOMNI_API AnomalySignalType GetAnomalySignalTypeForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForAnomalySignalType(AnomalySignalType value);
}  // namespace AnomalySignalTypeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
