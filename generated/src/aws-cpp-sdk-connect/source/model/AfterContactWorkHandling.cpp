/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AfterContactWorkHandling.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AfterContactWorkHandlingMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

AfterContactWorkHandling GetAfterContactWorkHandlingForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return AfterContactWorkHandling::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return AfterContactWorkHandling::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AfterContactWorkHandling>(hashCode);
  }

  return AfterContactWorkHandling::NOT_SET;
}

Aws::String GetNameForAfterContactWorkHandling(AfterContactWorkHandling enumValue) {
  switch (enumValue) {
    case AfterContactWorkHandling::NOT_SET:
      return {};
    case AfterContactWorkHandling::ENABLED:
      return "ENABLED";
    case AfterContactWorkHandling::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AfterContactWorkHandlingMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
