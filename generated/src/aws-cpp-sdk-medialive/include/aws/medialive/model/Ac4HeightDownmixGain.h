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
enum class Ac4HeightDownmixGain {
  NOT_SET,
  AUTO,
  GAIN_0_0,
  GAIN_MINUS_12_0,
  GAIN_MINUS_1_5,
  GAIN_MINUS_3_0,
  GAIN_MINUS_4_5,
  GAIN_MINUS_6_0,
  GAIN_MINUS_9_0,
  GAIN_MINUS_INF
};

namespace Ac4HeightDownmixGainMapper {
AWS_MEDIALIVE_API Ac4HeightDownmixGain GetAc4HeightDownmixGainForName(const Aws::String& name);

AWS_MEDIALIVE_API Aws::String GetNameForAc4HeightDownmixGain(Ac4HeightDownmixGain value);
}  // namespace Ac4HeightDownmixGainMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
