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
enum class Ac4StereoDownmix { NOT_SET, AUTO, LO_RO, LT_RT };

namespace Ac4StereoDownmixMapper {
AWS_MEDIALIVE_API Ac4StereoDownmix GetAc4StereoDownmixForName(const Aws::String& name);

AWS_MEDIALIVE_API Aws::String GetNameForAc4StereoDownmix(Ac4StereoDownmix value);
}  // namespace Ac4StereoDownmixMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
