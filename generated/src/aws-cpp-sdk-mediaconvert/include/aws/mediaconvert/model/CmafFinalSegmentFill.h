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
enum class CmafFinalSegmentFill { NOT_SET, DISABLED, BLACK, LAST_FRAME };

namespace CmafFinalSegmentFillMapper {
AWS_MEDIACONVERT_API CmafFinalSegmentFill GetCmafFinalSegmentFillForName(const Aws::String& name);

AWS_MEDIACONVERT_API Aws::String GetNameForCmafFinalSegmentFill(CmafFinalSegmentFill value);
}  // namespace CmafFinalSegmentFillMapper
}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
