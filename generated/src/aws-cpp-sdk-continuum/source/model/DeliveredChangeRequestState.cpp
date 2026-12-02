/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/DeliveredChangeRequestState.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace DeliveredChangeRequestStateMapper {

static const int OPEN_HASH = HashingUtils::HashString("OPEN");
static const int MERGED_HASH = HashingUtils::HashString("MERGED");
static const int CLOSED_HASH = HashingUtils::HashString("CLOSED");

DeliveredChangeRequestState GetDeliveredChangeRequestStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OPEN_HASH) {
    return DeliveredChangeRequestState::OPEN;
  } else if (hashCode == MERGED_HASH) {
    return DeliveredChangeRequestState::MERGED;
  } else if (hashCode == CLOSED_HASH) {
    return DeliveredChangeRequestState::CLOSED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeliveredChangeRequestState>(hashCode);
  }

  return DeliveredChangeRequestState::NOT_SET;
}

Aws::String GetNameForDeliveredChangeRequestState(DeliveredChangeRequestState enumValue) {
  switch (enumValue) {
    case DeliveredChangeRequestState::NOT_SET:
      return {};
    case DeliveredChangeRequestState::OPEN:
      return "OPEN";
    case DeliveredChangeRequestState::MERGED:
      return "MERGED";
    case DeliveredChangeRequestState::CLOSED:
      return "CLOSED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeliveredChangeRequestStateMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
