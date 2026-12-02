/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/BusinessType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace BusinessTypeMapper {

static const int INDIVIDUAL_HASH = HashingUtils::HashString("INDIVIDUAL");
static const int REGISTERED_BUSINESS_HASH = HashingUtils::HashString("REGISTERED_BUSINESS");

BusinessType GetBusinessTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INDIVIDUAL_HASH) {
    return BusinessType::INDIVIDUAL;
  } else if (hashCode == REGISTERED_BUSINESS_HASH) {
    return BusinessType::REGISTERED_BUSINESS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BusinessType>(hashCode);
  }

  return BusinessType::NOT_SET;
}

Aws::String GetNameForBusinessType(BusinessType enumValue) {
  switch (enumValue) {
    case BusinessType::NOT_SET:
      return {};
    case BusinessType::INDIVIDUAL:
      return "INDIVIDUAL";
    case BusinessType::REGISTERED_BUSINESS:
      return "REGISTERED_BUSINESS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BusinessTypeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
