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
enum class DeltaMode { NOT_SET, ABSOLUTE, RATIO };

namespace DeltaModeMapper {
AWS_CLOUDWATCHOMNI_API DeltaMode GetDeltaModeForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForDeltaMode(DeltaMode value);
}  // namespace DeltaModeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
