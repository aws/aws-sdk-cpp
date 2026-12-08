/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/ScoreBand.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace ScoreBandMapper {

static const int GOOD_HASH = HashingUtils::HashString("GOOD");
static const int FAIR_HASH = HashingUtils::HashString("FAIR");
static const int NEEDS_ATTENTION_HASH = HashingUtils::HashString("NEEDS_ATTENTION");

ScoreBand GetScoreBandForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == GOOD_HASH) {
    return ScoreBand::GOOD;
  } else if (hashCode == FAIR_HASH) {
    return ScoreBand::FAIR;
  } else if (hashCode == NEEDS_ATTENTION_HASH) {
    return ScoreBand::NEEDS_ATTENTION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ScoreBand>(hashCode);
  }

  return ScoreBand::NOT_SET;
}

Aws::String GetNameForScoreBand(ScoreBand enumValue) {
  switch (enumValue) {
    case ScoreBand::NOT_SET:
      return {};
    case ScoreBand::GOOD:
      return "GOOD";
    case ScoreBand::FAIR:
      return "FAIR";
    case ScoreBand::NEEDS_ATTENTION:
      return "NEEDS_ATTENTION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ScoreBandMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
