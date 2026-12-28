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
enum class Ac4DrcProfile { NOT_SET, AUTO, FILM_LIGHT, FILM_STANDARD, MUSIC_LIGHT, MUSIC_STANDARD, NONE, SPEECH };

namespace Ac4DrcProfileMapper {
AWS_MEDIALIVE_API Ac4DrcProfile GetAc4DrcProfileForName(const Aws::String& name);

AWS_MEDIALIVE_API Aws::String GetNameForAc4DrcProfile(Ac4DrcProfile value);
}  // namespace Ac4DrcProfileMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
