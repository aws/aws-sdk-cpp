/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/SubscriptionType.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace SubscriptionTypeMapper {

static const int CREDIT_POOL_HASH = HashingUtils::HashString("CREDIT_POOL");
static const int KIRO_PRO_HASH = HashingUtils::HashString("KIRO_PRO");
static const int KIRO_PRO_PLUS_HASH = HashingUtils::HashString("KIRO_PRO_PLUS");
static const int KIRO_POWER_HASH = HashingUtils::HashString("KIRO_POWER");
static const int KIRO_PRO_MAX_HASH = HashingUtils::HashString("KIRO_PRO_MAX");

SubscriptionType GetSubscriptionTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CREDIT_POOL_HASH) {
    return SubscriptionType::CREDIT_POOL;
  } else if (hashCode == KIRO_PRO_HASH) {
    return SubscriptionType::KIRO_PRO;
  } else if (hashCode == KIRO_PRO_PLUS_HASH) {
    return SubscriptionType::KIRO_PRO_PLUS;
  } else if (hashCode == KIRO_POWER_HASH) {
    return SubscriptionType::KIRO_POWER;
  } else if (hashCode == KIRO_PRO_MAX_HASH) {
    return SubscriptionType::KIRO_PRO_MAX;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SubscriptionType>(hashCode);
  }

  return SubscriptionType::NOT_SET;
}

Aws::String GetNameForSubscriptionType(SubscriptionType enumValue) {
  switch (enumValue) {
    case SubscriptionType::NOT_SET:
      return {};
    case SubscriptionType::CREDIT_POOL:
      return "CREDIT_POOL";
    case SubscriptionType::KIRO_PRO:
      return "KIRO_PRO";
    case SubscriptionType::KIRO_PRO_PLUS:
      return "KIRO_PRO_PLUS";
    case SubscriptionType::KIRO_POWER:
      return "KIRO_POWER";
    case SubscriptionType::KIRO_PRO_MAX:
      return "KIRO_PRO_MAX";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SubscriptionTypeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
