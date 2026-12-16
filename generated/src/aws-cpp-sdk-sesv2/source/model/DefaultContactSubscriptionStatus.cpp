/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/DefaultContactSubscriptionStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace DefaultContactSubscriptionStatusMapper {

static const int INHERIT_HASH = HashingUtils::HashString("INHERIT");
static const int OPT_OUT_HASH = HashingUtils::HashString("OPT_OUT");

DefaultContactSubscriptionStatus GetDefaultContactSubscriptionStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INHERIT_HASH) {
    return DefaultContactSubscriptionStatus::INHERIT;
  } else if (hashCode == OPT_OUT_HASH) {
    return DefaultContactSubscriptionStatus::OPT_OUT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DefaultContactSubscriptionStatus>(hashCode);
  }

  return DefaultContactSubscriptionStatus::NOT_SET;
}

Aws::String GetNameForDefaultContactSubscriptionStatus(DefaultContactSubscriptionStatus enumValue) {
  switch (enumValue) {
    case DefaultContactSubscriptionStatus::NOT_SET:
      return {};
    case DefaultContactSubscriptionStatus::INHERIT:
      return "INHERIT";
    case DefaultContactSubscriptionStatus::OPT_OUT:
      return "OPT_OUT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DefaultContactSubscriptionStatusMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
