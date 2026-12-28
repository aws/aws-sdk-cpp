/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/SubscriptionStartType.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace SubscriptionStartTypeMapper {

static const int ADMIN_HASH = HashingUtils::HashString("ADMIN");
static const int JUST_IN_TIME_HASH = HashingUtils::HashString("JUST_IN_TIME");

SubscriptionStartType GetSubscriptionStartTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ADMIN_HASH) {
    return SubscriptionStartType::ADMIN;
  } else if (hashCode == JUST_IN_TIME_HASH) {
    return SubscriptionStartType::JUST_IN_TIME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SubscriptionStartType>(hashCode);
  }

  return SubscriptionStartType::NOT_SET;
}

Aws::String GetNameForSubscriptionStartType(SubscriptionStartType enumValue) {
  switch (enumValue) {
    case SubscriptionStartType::NOT_SET:
      return {};
    case SubscriptionStartType::ADMIN:
      return "ADMIN";
    case SubscriptionStartType::JUST_IN_TIME:
      return "JUST_IN_TIME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SubscriptionStartTypeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
