/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/ContactAttributeNumberOperator.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace ContactAttributeNumberOperatorMapper {

static const int EQUALS_HASH = HashingUtils::HashString("EQUALS");
static const int NOT_EQUALS_HASH = HashingUtils::HashString("NOT_EQUALS");
static const int GREATER_THAN_HASH = HashingUtils::HashString("GREATER_THAN");
static const int GREATER_THAN_OR_EQUAL_HASH = HashingUtils::HashString("GREATER_THAN_OR_EQUAL");
static const int LESS_THAN_HASH = HashingUtils::HashString("LESS_THAN");
static const int LESS_THAN_OR_EQUAL_HASH = HashingUtils::HashString("LESS_THAN_OR_EQUAL");

ContactAttributeNumberOperator GetContactAttributeNumberOperatorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EQUALS_HASH) {
    return ContactAttributeNumberOperator::EQUALS;
  } else if (hashCode == NOT_EQUALS_HASH) {
    return ContactAttributeNumberOperator::NOT_EQUALS;
  } else if (hashCode == GREATER_THAN_HASH) {
    return ContactAttributeNumberOperator::GREATER_THAN;
  } else if (hashCode == GREATER_THAN_OR_EQUAL_HASH) {
    return ContactAttributeNumberOperator::GREATER_THAN_OR_EQUAL;
  } else if (hashCode == LESS_THAN_HASH) {
    return ContactAttributeNumberOperator::LESS_THAN;
  } else if (hashCode == LESS_THAN_OR_EQUAL_HASH) {
    return ContactAttributeNumberOperator::LESS_THAN_OR_EQUAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContactAttributeNumberOperator>(hashCode);
  }

  return ContactAttributeNumberOperator::NOT_SET;
}

Aws::String GetNameForContactAttributeNumberOperator(ContactAttributeNumberOperator enumValue) {
  switch (enumValue) {
    case ContactAttributeNumberOperator::NOT_SET:
      return {};
    case ContactAttributeNumberOperator::EQUALS:
      return "EQUALS";
    case ContactAttributeNumberOperator::NOT_EQUALS:
      return "NOT_EQUALS";
    case ContactAttributeNumberOperator::GREATER_THAN:
      return "GREATER_THAN";
    case ContactAttributeNumberOperator::GREATER_THAN_OR_EQUAL:
      return "GREATER_THAN_OR_EQUAL";
    case ContactAttributeNumberOperator::LESS_THAN:
      return "LESS_THAN";
    case ContactAttributeNumberOperator::LESS_THAN_OR_EQUAL:
      return "LESS_THAN_OR_EQUAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContactAttributeNumberOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
