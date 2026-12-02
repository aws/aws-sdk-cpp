/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloReportErrorCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace SloReportErrorCodeMapper {

static const int NOT_FOUND_HASH = HashingUtils::HashString("NOT_FOUND");

SloReportErrorCode GetSloReportErrorCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NOT_FOUND_HASH) {
    return SloReportErrorCode::NOT_FOUND;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SloReportErrorCode>(hashCode);
  }

  return SloReportErrorCode::NOT_SET;
}

Aws::String GetNameForSloReportErrorCode(SloReportErrorCode enumValue) {
  switch (enumValue) {
    case SloReportErrorCode::NOT_SET:
      return {};
    case SloReportErrorCode::NOT_FOUND:
      return "NOT_FOUND";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SloReportErrorCodeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
