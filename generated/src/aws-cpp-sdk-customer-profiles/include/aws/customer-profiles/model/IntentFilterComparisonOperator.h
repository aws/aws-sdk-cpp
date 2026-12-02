/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>

namespace Aws {
namespace CustomerProfiles {
namespace Model {
enum class IntentFilterComparisonOperator {
  NOT_SET,
  INCLUSIVE,
  EXCLUSIVE,
  CONTAINS,
  GREATER_THAN,
  LESS_THAN,
  GREATER_THAN_OR_EQUAL,
  LESS_THAN_OR_EQUAL,
  EQUAL
};

namespace IntentFilterComparisonOperatorMapper {
AWS_CUSTOMERPROFILES_API IntentFilterComparisonOperator GetIntentFilterComparisonOperatorForName(const Aws::String& name);

AWS_CUSTOMERPROFILES_API Aws::String GetNameForIntentFilterComparisonOperator(IntentFilterComparisonOperator value);
}  // namespace IntentFilterComparisonOperatorMapper
}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
