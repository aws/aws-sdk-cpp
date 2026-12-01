/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/customer-profiles/model/IntentFilterComparisonOperator.h>

using namespace Aws::Utils;

namespace Aws {
namespace CustomerProfiles {
namespace Model {
namespace IntentFilterComparisonOperatorMapper {

static const int INCLUSIVE_HASH = HashingUtils::HashString("INCLUSIVE");
static const int EXCLUSIVE_HASH = HashingUtils::HashString("EXCLUSIVE");
static const int CONTAINS_HASH = HashingUtils::HashString("CONTAINS");
static const int GREATER_THAN_HASH = HashingUtils::HashString("GREATER_THAN");
static const int LESS_THAN_HASH = HashingUtils::HashString("LESS_THAN");
static const int GREATER_THAN_OR_EQUAL_HASH = HashingUtils::HashString("GREATER_THAN_OR_EQUAL");
static const int LESS_THAN_OR_EQUAL_HASH = HashingUtils::HashString("LESS_THAN_OR_EQUAL");
static const int EQUAL_HASH = HashingUtils::HashString("EQUAL");

IntentFilterComparisonOperator GetIntentFilterComparisonOperatorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INCLUSIVE_HASH) {
    return IntentFilterComparisonOperator::INCLUSIVE;
  } else if (hashCode == EXCLUSIVE_HASH) {
    return IntentFilterComparisonOperator::EXCLUSIVE;
  } else if (hashCode == CONTAINS_HASH) {
    return IntentFilterComparisonOperator::CONTAINS;
  } else if (hashCode == GREATER_THAN_HASH) {
    return IntentFilterComparisonOperator::GREATER_THAN;
  } else if (hashCode == LESS_THAN_HASH) {
    return IntentFilterComparisonOperator::LESS_THAN;
  } else if (hashCode == GREATER_THAN_OR_EQUAL_HASH) {
    return IntentFilterComparisonOperator::GREATER_THAN_OR_EQUAL;
  } else if (hashCode == LESS_THAN_OR_EQUAL_HASH) {
    return IntentFilterComparisonOperator::LESS_THAN_OR_EQUAL;
  } else if (hashCode == EQUAL_HASH) {
    return IntentFilterComparisonOperator::EQUAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IntentFilterComparisonOperator>(hashCode);
  }

  return IntentFilterComparisonOperator::NOT_SET;
}

Aws::String GetNameForIntentFilterComparisonOperator(IntentFilterComparisonOperator enumValue) {
  switch (enumValue) {
    case IntentFilterComparisonOperator::NOT_SET:
      return {};
    case IntentFilterComparisonOperator::INCLUSIVE:
      return "INCLUSIVE";
    case IntentFilterComparisonOperator::EXCLUSIVE:
      return "EXCLUSIVE";
    case IntentFilterComparisonOperator::CONTAINS:
      return "CONTAINS";
    case IntentFilterComparisonOperator::GREATER_THAN:
      return "GREATER_THAN";
    case IntentFilterComparisonOperator::LESS_THAN:
      return "LESS_THAN";
    case IntentFilterComparisonOperator::GREATER_THAN_OR_EQUAL:
      return "GREATER_THAN_OR_EQUAL";
    case IntentFilterComparisonOperator::LESS_THAN_OR_EQUAL:
      return "LESS_THAN_OR_EQUAL";
    case IntentFilterComparisonOperator::EQUAL:
      return "EQUAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IntentFilterComparisonOperatorMapper
}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
