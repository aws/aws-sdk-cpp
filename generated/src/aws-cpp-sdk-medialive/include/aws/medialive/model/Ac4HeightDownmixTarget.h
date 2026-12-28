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
enum class Ac4HeightDownmixTarget { NOT_SET, AUTO, FRONT, FRONT_AND_SURROUND, SURROUND };

namespace Ac4HeightDownmixTargetMapper {
AWS_MEDIALIVE_API Ac4HeightDownmixTarget GetAc4HeightDownmixTargetForName(const Aws::String& name);

AWS_MEDIALIVE_API Aws::String GetNameForAc4HeightDownmixTarget(Ac4HeightDownmixTarget value);
}  // namespace Ac4HeightDownmixTargetMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
