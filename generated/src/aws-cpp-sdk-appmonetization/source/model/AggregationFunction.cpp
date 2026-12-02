/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/AggregationFunction.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace AggregationFunctionMapper {

static const int SUM_HASH = HashingUtils::HashString("SUM");
static const int COUNT_HASH = HashingUtils::HashString("COUNT");
static const int MAX_HASH = HashingUtils::HashString("MAX");

AggregationFunction GetAggregationFunctionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SUM_HASH) {
    return AggregationFunction::SUM;
  } else if (hashCode == COUNT_HASH) {
    return AggregationFunction::COUNT;
  } else if (hashCode == MAX_HASH) {
    return AggregationFunction::MAX;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AggregationFunction>(hashCode);
  }

  return AggregationFunction::NOT_SET;
}

Aws::String GetNameForAggregationFunction(AggregationFunction enumValue) {
  switch (enumValue) {
    case AggregationFunction::NOT_SET:
      return {};
    case AggregationFunction::SUM:
      return "SUM";
    case AggregationFunction::COUNT:
      return "COUNT";
    case AggregationFunction::MAX:
      return "MAX";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AggregationFunctionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
