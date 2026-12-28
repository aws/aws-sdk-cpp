/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mediaconvert/MediaConvert_EXPORTS.h>

namespace Aws {
namespace MediaConvert {
namespace Model {
enum class DashIsoFinalSegmentFill { NOT_SET, DISABLED, BLACK, LAST_FRAME };

namespace DashIsoFinalSegmentFillMapper {
AWS_MEDIACONVERT_API DashIsoFinalSegmentFill GetDashIsoFinalSegmentFillForName(const Aws::String& name);

AWS_MEDIACONVERT_API Aws::String GetNameForDashIsoFinalSegmentFill(DashIsoFinalSegmentFill value);
}  // namespace DashIsoFinalSegmentFillMapper
}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
