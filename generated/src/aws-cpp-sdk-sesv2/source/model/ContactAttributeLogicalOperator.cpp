/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/ContactAttributeLogicalOperator.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace ContactAttributeLogicalOperatorMapper {

static const int AND_HASH = HashingUtils::HashString("AND");
static const int OR_HASH = HashingUtils::HashString("OR");

ContactAttributeLogicalOperator GetContactAttributeLogicalOperatorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AND_HASH) {
    return ContactAttributeLogicalOperator::AND;
  } else if (hashCode == OR_HASH) {
    return ContactAttributeLogicalOperator::OR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContactAttributeLogicalOperator>(hashCode);
  }

  return ContactAttributeLogicalOperator::NOT_SET;
}

Aws::String GetNameForContactAttributeLogicalOperator(ContactAttributeLogicalOperator enumValue) {
  switch (enumValue) {
    case ContactAttributeLogicalOperator::NOT_SET:
      return {};
    case ContactAttributeLogicalOperator::AND:
      return "AND";
    case ContactAttributeLogicalOperator::OR:
      return "OR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContactAttributeLogicalOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
