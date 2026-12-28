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
enum class HlsFinalSegmentFill { NOT_SET, DISABLED, BLACK, LAST_FRAME };

namespace HlsFinalSegmentFillMapper {
AWS_MEDIACONVERT_API HlsFinalSegmentFill GetHlsFinalSegmentFillForName(const Aws::String& name);

AWS_MEDIACONVERT_API Aws::String GetNameForHlsFinalSegmentFill(HlsFinalSegmentFill value);
}  // namespace HlsFinalSegmentFillMapper
}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
