/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/RolloutPreset.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace RolloutPresetMapper {

static const int ALL_AT_ONCE_HASH = HashingUtils::HashString("ALL_AT_ONCE");
static const int CANARY_10_PERCENT_5_MINUTES_HASH = HashingUtils::HashString("CANARY_10_PERCENT_5_MINUTES");
static const int CANARY_10_PERCENT_15_MINUTES_HASH = HashingUtils::HashString("CANARY_10_PERCENT_15_MINUTES");
static const int CANARY_10_PERCENT_30_MINUTES_HASH = HashingUtils::HashString("CANARY_10_PERCENT_30_MINUTES");
static const int LINEAR_10_PERCENT_EVERY_1_MINUTE_HASH = HashingUtils::HashString("LINEAR_10_PERCENT_EVERY_1_MINUTE");
static const int LINEAR_10_PERCENT_EVERY_3_MINUTES_HASH = HashingUtils::HashString("LINEAR_10_PERCENT_EVERY_3_MINUTES");
static const int LINEAR_10_PERCENT_EVERY_10_MINUTES_HASH = HashingUtils::HashString("LINEAR_10_PERCENT_EVERY_10_MINUTES");

RolloutPreset GetRolloutPresetForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ALL_AT_ONCE_HASH) {
    return RolloutPreset::ALL_AT_ONCE;
  } else if (hashCode == CANARY_10_PERCENT_5_MINUTES_HASH) {
    return RolloutPreset::CANARY_10_PERCENT_5_MINUTES;
  } else if (hashCode == CANARY_10_PERCENT_15_MINUTES_HASH) {
    return RolloutPreset::CANARY_10_PERCENT_15_MINUTES;
  } else if (hashCode == CANARY_10_PERCENT_30_MINUTES_HASH) {
    return RolloutPreset::CANARY_10_PERCENT_30_MINUTES;
  } else if (hashCode == LINEAR_10_PERCENT_EVERY_1_MINUTE_HASH) {
    return RolloutPreset::LINEAR_10_PERCENT_EVERY_1_MINUTE;
  } else if (hashCode == LINEAR_10_PERCENT_EVERY_3_MINUTES_HASH) {
    return RolloutPreset::LINEAR_10_PERCENT_EVERY_3_MINUTES;
  } else if (hashCode == LINEAR_10_PERCENT_EVERY_10_MINUTES_HASH) {
    return RolloutPreset::LINEAR_10_PERCENT_EVERY_10_MINUTES;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RolloutPreset>(hashCode);
  }

  return RolloutPreset::NOT_SET;
}

Aws::String GetNameForRolloutPreset(RolloutPreset enumValue) {
  switch (enumValue) {
    case RolloutPreset::NOT_SET:
      return {};
    case RolloutPreset::ALL_AT_ONCE:
      return "ALL_AT_ONCE";
    case RolloutPreset::CANARY_10_PERCENT_5_MINUTES:
      return "CANARY_10_PERCENT_5_MINUTES";
    case RolloutPreset::CANARY_10_PERCENT_15_MINUTES:
      return "CANARY_10_PERCENT_15_MINUTES";
    case RolloutPreset::CANARY_10_PERCENT_30_MINUTES:
      return "CANARY_10_PERCENT_30_MINUTES";
    case RolloutPreset::LINEAR_10_PERCENT_EVERY_1_MINUTE:
      return "LINEAR_10_PERCENT_EVERY_1_MINUTE";
    case RolloutPreset::LINEAR_10_PERCENT_EVERY_3_MINUTES:
      return "LINEAR_10_PERCENT_EVERY_3_MINUTES";
    case RolloutPreset::LINEAR_10_PERCENT_EVERY_10_MINUTES:
      return "LINEAR_10_PERCENT_EVERY_10_MINUTES";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RolloutPresetMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
