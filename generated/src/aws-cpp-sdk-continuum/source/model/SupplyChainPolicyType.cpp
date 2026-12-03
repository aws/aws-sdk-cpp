/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/SupplyChainPolicyType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace SupplyChainPolicyTypeMapper {

static const int CUSTOMER_MANAGED_HASH = HashingUtils::HashString("CUSTOMER_MANAGED");
static const int SERVICE_MANAGED_HASH = HashingUtils::HashString("SERVICE_MANAGED");

SupplyChainPolicyType GetSupplyChainPolicyTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CUSTOMER_MANAGED_HASH) {
    return SupplyChainPolicyType::CUSTOMER_MANAGED;
  } else if (hashCode == SERVICE_MANAGED_HASH) {
    return SupplyChainPolicyType::SERVICE_MANAGED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SupplyChainPolicyType>(hashCode);
  }

  return SupplyChainPolicyType::NOT_SET;
}

Aws::String GetNameForSupplyChainPolicyType(SupplyChainPolicyType enumValue) {
  switch (enumValue) {
    case SupplyChainPolicyType::NOT_SET:
      return {};
    case SupplyChainPolicyType::CUSTOMER_MANAGED:
      return "CUSTOMER_MANAGED";
    case SupplyChainPolicyType::SERVICE_MANAGED:
      return "SERVICE_MANAGED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SupplyChainPolicyTypeMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
