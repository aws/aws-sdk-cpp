/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-analytics/model/DeliveryMethod.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAnalytics {
namespace Model {
namespace DeliveryMethodMapper {

static const int S3_HASH = HashingUtils::HashString("S3");

DeliveryMethod GetDeliveryMethodForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == S3_HASH) {
    return DeliveryMethod::S3;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeliveryMethod>(hashCode);
  }

  return DeliveryMethod::NOT_SET;
}

Aws::String GetNameForDeliveryMethod(DeliveryMethod enumValue) {
  switch (enumValue) {
    case DeliveryMethod::NOT_SET:
      return {};
    case DeliveryMethod::S3:
      return "S3";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeliveryMethodMapper
}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
