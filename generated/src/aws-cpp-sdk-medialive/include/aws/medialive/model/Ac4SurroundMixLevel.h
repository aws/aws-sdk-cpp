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
enum class Ac4SurroundMixLevel {
  NOT_SET,
  AUTO,
  LEVEL_0_0,
  LEVEL_MINUS_1_5,
  LEVEL_MINUS_3_0,
  LEVEL_MINUS_4_5,
  LEVEL_MINUS_6_0,
  LEVEL_MINUS_INF
};

namespace Ac4SurroundMixLevelMapper {
AWS_MEDIALIVE_API Ac4SurroundMixLevel GetAc4SurroundMixLevelForName(const Aws::String& name);

AWS_MEDIALIVE_API Aws::String GetNameForAc4SurroundMixLevel(Ac4SurroundMixLevel value);
}  // namespace Ac4SurroundMixLevelMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
