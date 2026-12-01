/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudwatchomni/model/SloState.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
namespace SloStateMapper {

static const int OK_HASH = HashingUtils::HashString("OK");
static const int WARNING_HASH = HashingUtils::HashString("WARNING");
static const int CRITICAL_HASH = HashingUtils::HashString("CRITICAL");
static const int NODATA_HASH = HashingUtils::HashString("NODATA");

SloState GetSloStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OK_HASH) {
    return SloState::OK;
  } else if (hashCode == WARNING_HASH) {
    return SloState::WARNING;
  } else if (hashCode == CRITICAL_HASH) {
    return SloState::CRITICAL;
  } else if (hashCode == NODATA_HASH) {
    return SloState::NODATA;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SloState>(hashCode);
  }

  return SloState::NOT_SET;
}

Aws::String GetNameForSloState(SloState enumValue) {
  switch (enumValue) {
    case SloState::NOT_SET:
      return {};
    case SloState::OK:
      return "OK";
    case SloState::WARNING:
      return "WARNING";
    case SloState::CRITICAL:
      return "CRITICAL";
    case SloState::NODATA:
      return "NODATA";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SloStateMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
