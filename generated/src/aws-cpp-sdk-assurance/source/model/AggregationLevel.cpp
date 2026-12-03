/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/AggregationLevel.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace AggregationLevelMapper {

static const int FRAMEWORK_HASH = HashingUtils::HashString("FRAMEWORK");
static const int CONTROL_HASH = HashingUtils::HashString("CONTROL");

AggregationLevel GetAggregationLevelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FRAMEWORK_HASH) {
    return AggregationLevel::FRAMEWORK;
  } else if (hashCode == CONTROL_HASH) {
    return AggregationLevel::CONTROL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AggregationLevel>(hashCode);
  }

  return AggregationLevel::NOT_SET;
}

Aws::String GetNameForAggregationLevel(AggregationLevel enumValue) {
  switch (enumValue) {
    case AggregationLevel::NOT_SET:
      return {};
    case AggregationLevel::FRAMEWORK:
      return "FRAMEWORK";
    case AggregationLevel::CONTROL:
      return "CONTROL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AggregationLevelMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
