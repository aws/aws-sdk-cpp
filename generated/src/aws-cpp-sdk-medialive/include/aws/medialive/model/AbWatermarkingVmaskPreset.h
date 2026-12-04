/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/medialive/MediaLive_EXPORTS.h>

namespace Aws {
namespace MediaLive {
namespace Model {
enum class AbWatermarkingVmaskPreset { NOT_SET, CUSTOM, LIGHT, MEDIUM, STRONG };

namespace AbWatermarkingVmaskPresetMapper {
AWS_MEDIALIVE_API AbWatermarkingVmaskPreset GetAbWatermarkingVmaskPresetForName(const Aws::String& name);

AWS_MEDIALIVE_API Aws::String GetNameForAbWatermarkingVmaskPreset(AbWatermarkingVmaskPreset value);
}  // namespace AbWatermarkingVmaskPresetMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
