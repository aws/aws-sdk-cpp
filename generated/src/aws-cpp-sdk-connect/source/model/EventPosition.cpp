/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/EventPosition.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace EventPositionMapper {

static const int FIRST_HASH = HashingUtils::HashString("FIRST");
static const int LAST_HASH = HashingUtils::HashString("LAST");

EventPosition GetEventPositionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FIRST_HASH) {
    return EventPosition::FIRST;
  } else if (hashCode == LAST_HASH) {
    return EventPosition::LAST;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EventPosition>(hashCode);
  }

  return EventPosition::NOT_SET;
}

Aws::String GetNameForEventPosition(EventPosition enumValue) {
  switch (enumValue) {
    case EventPosition::NOT_SET:
      return {};
    case EventPosition::FIRST:
      return "FIRST";
    case EventPosition::LAST:
      return "LAST";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EventPositionMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
