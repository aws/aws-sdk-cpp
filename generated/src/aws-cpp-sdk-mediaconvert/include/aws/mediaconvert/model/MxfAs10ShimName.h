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
enum class MxfAs10ShimName { NOT_SET, HIGH_HD_2014 };

namespace MxfAs10ShimNameMapper {
AWS_MEDIACONVERT_API MxfAs10ShimName GetMxfAs10ShimNameForName(const Aws::String& name);

AWS_MEDIACONVERT_API Aws::String GetNameForMxfAs10ShimName(MxfAs10ShimName value);
}  // namespace MxfAs10ShimNameMapper
}  // namespace Model
}  // namespace MediaConvert
}  // namespace Aws
