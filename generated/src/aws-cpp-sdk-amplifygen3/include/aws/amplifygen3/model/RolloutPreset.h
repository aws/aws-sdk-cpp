/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
enum class RolloutPreset {
  NOT_SET,
  ALL_AT_ONCE,
  CANARY_10_PERCENT_5_MINUTES,
  CANARY_10_PERCENT_15_MINUTES,
  CANARY_10_PERCENT_30_MINUTES,
  LINEAR_10_PERCENT_EVERY_1_MINUTE,
  LINEAR_10_PERCENT_EVERY_3_MINUTES,
  LINEAR_10_PERCENT_EVERY_10_MINUTES
};

namespace RolloutPresetMapper {
AWS_AMPLIFYGEN3_API RolloutPreset GetRolloutPresetForName(const Aws::String& name);

AWS_AMPLIFYGEN3_API Aws::String GetNameForRolloutPreset(RolloutPreset value);
}  // namespace RolloutPresetMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
