/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AccessRuleOperator.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace AccessRuleOperatorMapper {

static const int EQUALS_HASH = HashingUtils::HashString("EQUALS");
static const int CONTAINS_HASH = HashingUtils::HashString("CONTAINS");
static const int BEGINS_WITH_HASH = HashingUtils::HashString("BEGINS_WITH");
static const int ENDS_WITH_HASH = HashingUtils::HashString("ENDS_WITH");

AccessRuleOperator GetAccessRuleOperatorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EQUALS_HASH) {
    return AccessRuleOperator::EQUALS;
  } else if (hashCode == CONTAINS_HASH) {
    return AccessRuleOperator::CONTAINS;
  } else if (hashCode == BEGINS_WITH_HASH) {
    return AccessRuleOperator::BEGINS_WITH;
  } else if (hashCode == ENDS_WITH_HASH) {
    return AccessRuleOperator::ENDS_WITH;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AccessRuleOperator>(hashCode);
  }

  return AccessRuleOperator::NOT_SET;
}

Aws::String GetNameForAccessRuleOperator(AccessRuleOperator enumValue) {
  switch (enumValue) {
    case AccessRuleOperator::NOT_SET:
      return {};
    case AccessRuleOperator::EQUALS:
      return "EQUALS";
    case AccessRuleOperator::CONTAINS:
      return "CONTAINS";
    case AccessRuleOperator::BEGINS_WITH:
      return "BEGINS_WITH";
    case AccessRuleOperator::ENDS_WITH:
      return "ENDS_WITH";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AccessRuleOperatorMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
