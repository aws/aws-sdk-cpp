/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/qconnect/model/ContextFulfillmentTiming.h>

using namespace Aws::Utils;

namespace Aws {
namespace QConnect {
namespace Model {
namespace ContextFulfillmentTimingMapper {

static const int SESSION_INITIALIZATION_HASH = HashingUtils::HashString("SESSION_INITIALIZATION");
static const int BEFORE_EACH_TURN_HASH = HashingUtils::HashString("BEFORE_EACH_TURN");

ContextFulfillmentTiming GetContextFulfillmentTimingForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SESSION_INITIALIZATION_HASH) {
    return ContextFulfillmentTiming::SESSION_INITIALIZATION;
  } else if (hashCode == BEFORE_EACH_TURN_HASH) {
    return ContextFulfillmentTiming::BEFORE_EACH_TURN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContextFulfillmentTiming>(hashCode);
  }

  return ContextFulfillmentTiming::NOT_SET;
}

Aws::String GetNameForContextFulfillmentTiming(ContextFulfillmentTiming enumValue) {
  switch (enumValue) {
    case ContextFulfillmentTiming::NOT_SET:
      return {};
    case ContextFulfillmentTiming::SESSION_INITIALIZATION:
      return "SESSION_INITIALIZATION";
    case ContextFulfillmentTiming::BEFORE_EACH_TURN:
      return "BEFORE_EACH_TURN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContextFulfillmentTimingMapper
}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
