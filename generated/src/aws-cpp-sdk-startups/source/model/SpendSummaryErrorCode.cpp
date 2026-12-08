/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/startups/model/SpendSummaryErrorCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace Startups {
namespace Model {
namespace SpendSummaryErrorCodeMapper {

static const int ACCESS_DENIED_HASH = HashingUtils::HashString("ACCESS_DENIED");
static const int DATA_UNAVAILABLE_HASH = HashingUtils::HashString("DATA_UNAVAILABLE");
static const int INTERNAL_ERROR_HASH = HashingUtils::HashString("INTERNAL_ERROR");
static const int THROTTLED_HASH = HashingUtils::HashString("THROTTLED");

SpendSummaryErrorCode GetSpendSummaryErrorCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ACCESS_DENIED_HASH) {
    return SpendSummaryErrorCode::ACCESS_DENIED;
  } else if (hashCode == DATA_UNAVAILABLE_HASH) {
    return SpendSummaryErrorCode::DATA_UNAVAILABLE;
  } else if (hashCode == INTERNAL_ERROR_HASH) {
    return SpendSummaryErrorCode::INTERNAL_ERROR;
  } else if (hashCode == THROTTLED_HASH) {
    return SpendSummaryErrorCode::THROTTLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SpendSummaryErrorCode>(hashCode);
  }

  return SpendSummaryErrorCode::NOT_SET;
}

Aws::String GetNameForSpendSummaryErrorCode(SpendSummaryErrorCode enumValue) {
  switch (enumValue) {
    case SpendSummaryErrorCode::NOT_SET:
      return {};
    case SpendSummaryErrorCode::ACCESS_DENIED:
      return "ACCESS_DENIED";
    case SpendSummaryErrorCode::DATA_UNAVAILABLE:
      return "DATA_UNAVAILABLE";
    case SpendSummaryErrorCode::INTERNAL_ERROR:
      return "INTERNAL_ERROR";
    case SpendSummaryErrorCode::THROTTLED:
      return "THROTTLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SpendSummaryErrorCodeMapper
}  // namespace Model
}  // namespace Startups
}  // namespace Aws
