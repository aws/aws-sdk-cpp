/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/TraversalDirection.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace TraversalDirectionMapper {

static const int OUTGOING_HASH = HashingUtils::HashString("OUTGOING");
static const int INCOMING_HASH = HashingUtils::HashString("INCOMING");
static const int BOTH_HASH = HashingUtils::HashString("BOTH");

TraversalDirection GetTraversalDirectionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OUTGOING_HASH) {
    return TraversalDirection::OUTGOING;
  } else if (hashCode == INCOMING_HASH) {
    return TraversalDirection::INCOMING;
  } else if (hashCode == BOTH_HASH) {
    return TraversalDirection::BOTH;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TraversalDirection>(hashCode);
  }

  return TraversalDirection::NOT_SET;
}

Aws::String GetNameForTraversalDirection(TraversalDirection enumValue) {
  switch (enumValue) {
    case TraversalDirection::NOT_SET:
      return {};
    case TraversalDirection::OUTGOING:
      return "OUTGOING";
    case TraversalDirection::INCOMING:
      return "INCOMING";
    case TraversalDirection::BOTH:
      return "BOTH";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TraversalDirectionMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
