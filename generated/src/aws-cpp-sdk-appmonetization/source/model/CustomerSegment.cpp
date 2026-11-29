/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/CustomerSegment.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace CustomerSegmentMapper {

static const int CONSUMER_HASH = HashingUtils::HashString("CONSUMER");
static const int PROSUMER_HASH = HashingUtils::HashString("PROSUMER");
static const int ENTERPRISE_HASH = HashingUtils::HashString("ENTERPRISE");

CustomerSegment GetCustomerSegmentForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CONSUMER_HASH) {
    return CustomerSegment::CONSUMER;
  } else if (hashCode == PROSUMER_HASH) {
    return CustomerSegment::PROSUMER;
  } else if (hashCode == ENTERPRISE_HASH) {
    return CustomerSegment::ENTERPRISE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CustomerSegment>(hashCode);
  }

  return CustomerSegment::NOT_SET;
}

Aws::String GetNameForCustomerSegment(CustomerSegment enumValue) {
  switch (enumValue) {
    case CustomerSegment::NOT_SET:
      return {};
    case CustomerSegment::CONSUMER:
      return "CONSUMER";
    case CustomerSegment::PROSUMER:
      return "PROSUMER";
    case CustomerSegment::ENTERPRISE:
      return "ENTERPRISE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CustomerSegmentMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
