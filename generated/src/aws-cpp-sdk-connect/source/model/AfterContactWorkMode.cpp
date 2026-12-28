/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AfterContactWorkMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AfterContactWorkModeMapper {

static const int ON_HASH = HashingUtils::HashString("ON");
static const int OFF_HASH = HashingUtils::HashString("OFF");
static const int ON_DEMAND_HASH = HashingUtils::HashString("ON_DEMAND");

AfterContactWorkMode GetAfterContactWorkModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ON_HASH) {
    return AfterContactWorkMode::ON;
  } else if (hashCode == OFF_HASH) {
    return AfterContactWorkMode::OFF;
  } else if (hashCode == ON_DEMAND_HASH) {
    return AfterContactWorkMode::ON_DEMAND;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AfterContactWorkMode>(hashCode);
  }

  return AfterContactWorkMode::NOT_SET;
}

Aws::String GetNameForAfterContactWorkMode(AfterContactWorkMode enumValue) {
  switch (enumValue) {
    case AfterContactWorkMode::NOT_SET:
      return {};
    case AfterContactWorkMode::ON:
      return "ON";
    case AfterContactWorkMode::OFF:
      return "OFF";
    case AfterContactWorkMode::ON_DEMAND:
      return "ON_DEMAND";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AfterContactWorkModeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
