/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/ContactAttributeStringOperator.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace ContactAttributeStringOperatorMapper {

static const int EQUALS_HASH = HashingUtils::HashString("EQUALS");
static const int NOT_EQUALS_HASH = HashingUtils::HashString("NOT_EQUALS");
static const int CONTAINS_HASH = HashingUtils::HashString("CONTAINS");
static const int NOT_CONTAINS_HASH = HashingUtils::HashString("NOT_CONTAINS");

ContactAttributeStringOperator GetContactAttributeStringOperatorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EQUALS_HASH) {
    return ContactAttributeStringOperator::EQUALS;
  } else if (hashCode == NOT_EQUALS_HASH) {
    return ContactAttributeStringOperator::NOT_EQUALS;
  } else if (hashCode == CONTAINS_HASH) {
    return ContactAttributeStringOperator::CONTAINS;
  } else if (hashCode == NOT_CONTAINS_HASH) {
    return ContactAttributeStringOperator::NOT_CONTAINS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContactAttributeStringOperator>(hashCode);
  }

  return ContactAttributeStringOperator::NOT_SET;
}

Aws::String GetNameForContactAttributeStringOperator(ContactAttributeStringOperator enumValue) {
  switch (enumValue) {
    case ContactAttributeStringOperator::NOT_SET:
      return {};
    case ContactAttributeStringOperator::EQUALS:
      return "EQUALS";
    case ContactAttributeStringOperator::NOT_EQUALS:
      return "NOT_EQUALS";
    case ContactAttributeStringOperator::CONTAINS:
      return "CONTAINS";
    case ContactAttributeStringOperator::NOT_CONTAINS:
      return "NOT_CONTAINS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContactAttributeStringOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
