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
enum class Ac4CenterMixLevel {
  NOT_SET,
  AUTO,
  LEVEL_0_0,
  LEVEL_MINUS_1_5,
  LEVEL_MINUS_3_0,
  LEVEL_MINUS_4_5,
  LEVEL_MINUS_6_0,
  LEVEL_PLUS_1_5,
  LEVEL_PLUS_3_0
};

namespace Ac4CenterMixLevelMapper {
AWS_MEDIALIVE_API Ac4CenterMixLevel GetAc4CenterMixLevelForName(const Aws::String& name);

AWS_MEDIALIVE_API Aws::String GetNameForAc4CenterMixLevel(Ac4CenterMixLevel value);
}  // namespace Ac4CenterMixLevelMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
