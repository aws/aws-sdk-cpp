/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/RatingScale.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace RatingScaleMapper {

static const int NUMERIC_HASH = HashingUtils::HashString("NUMERIC");
static const int CATEGORICAL_HASH = HashingUtils::HashString("CATEGORICAL");

RatingScale GetRatingScaleForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NUMERIC_HASH) {
    return RatingScale::NUMERIC;
  } else if (hashCode == CATEGORICAL_HASH) {
    return RatingScale::CATEGORICAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RatingScale>(hashCode);
  }

  return RatingScale::NOT_SET;
}

Aws::String GetNameForRatingScale(RatingScale enumValue) {
  switch (enumValue) {
    case RatingScale::NOT_SET:
      return {};
    case RatingScale::NUMERIC:
      return "NUMERIC";
    case RatingScale::CATEGORICAL:
      return "CATEGORICAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RatingScaleMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
