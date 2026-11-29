/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/InfraCostSummaryDimension.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace InfraCostSummaryDimensionMapper {

static const int SERVICE_HASH = HashingUtils::HashString("SERVICE");
static const int USER_HASH = HashingUtils::HashString("USER");
static const int TIME_HASH = HashingUtils::HashString("TIME");

InfraCostSummaryDimension GetInfraCostSummaryDimensionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SERVICE_HASH) {
    return InfraCostSummaryDimension::SERVICE;
  } else if (hashCode == USER_HASH) {
    return InfraCostSummaryDimension::USER;
  } else if (hashCode == TIME_HASH) {
    return InfraCostSummaryDimension::TIME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InfraCostSummaryDimension>(hashCode);
  }

  return InfraCostSummaryDimension::NOT_SET;
}

Aws::String GetNameForInfraCostSummaryDimension(InfraCostSummaryDimension enumValue) {
  switch (enumValue) {
    case InfraCostSummaryDimension::NOT_SET:
      return {};
    case InfraCostSummaryDimension::SERVICE:
      return "SERVICE";
    case InfraCostSummaryDimension::USER:
      return "USER";
    case InfraCostSummaryDimension::TIME:
      return "TIME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InfraCostSummaryDimensionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
