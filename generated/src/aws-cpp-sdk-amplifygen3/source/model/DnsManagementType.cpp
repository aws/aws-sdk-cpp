/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DnsManagementType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace DnsManagementTypeMapper {

static const int ROUTE_53_HASH = HashingUtils::HashString("ROUTE_53");
static const int MANUAL_HASH = HashingUtils::HashString("MANUAL");
static const int NS_DELEGATION_HASH = HashingUtils::HashString("NS_DELEGATION");

DnsManagementType GetDnsManagementTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ROUTE_53_HASH) {
    return DnsManagementType::ROUTE_53;
  } else if (hashCode == MANUAL_HASH) {
    return DnsManagementType::MANUAL;
  } else if (hashCode == NS_DELEGATION_HASH) {
    return DnsManagementType::NS_DELEGATION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DnsManagementType>(hashCode);
  }

  return DnsManagementType::NOT_SET;
}

Aws::String GetNameForDnsManagementType(DnsManagementType enumValue) {
  switch (enumValue) {
    case DnsManagementType::NOT_SET:
      return {};
    case DnsManagementType::ROUTE_53:
      return "ROUTE_53";
    case DnsManagementType::MANUAL:
      return "MANUAL";
    case DnsManagementType::NS_DELEGATION:
      return "NS_DELEGATION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DnsManagementTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
