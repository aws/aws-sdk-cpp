/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/StatusReasonCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace StatusReasonCodeMapper {

static const int REQUEST_EXPIRED_HASH = HashingUtils::HashString("REQUEST_EXPIRED");
static const int CONNECTION_REMOVED_HASH = HashingUtils::HashString("CONNECTION_REMOVED");

StatusReasonCode GetStatusReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == REQUEST_EXPIRED_HASH) {
    return StatusReasonCode::REQUEST_EXPIRED;
  } else if (hashCode == CONNECTION_REMOVED_HASH) {
    return StatusReasonCode::CONNECTION_REMOVED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<StatusReasonCode>(hashCode);
  }

  return StatusReasonCode::NOT_SET;
}

Aws::String GetNameForStatusReasonCode(StatusReasonCode enumValue) {
  switch (enumValue) {
    case StatusReasonCode::NOT_SET:
      return {};
    case StatusReasonCode::REQUEST_EXPIRED:
      return "REQUEST_EXPIRED";
    case StatusReasonCode::CONNECTION_REMOVED:
      return "CONNECTION_REMOVED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace StatusReasonCodeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
