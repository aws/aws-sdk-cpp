/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/ContactAttributeExistenceOperator.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace ContactAttributeExistenceOperatorMapper {

static const int EXISTS_HASH = HashingUtils::HashString("EXISTS");
static const int NOT_EXISTS_HASH = HashingUtils::HashString("NOT_EXISTS");

ContactAttributeExistenceOperator GetContactAttributeExistenceOperatorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EXISTS_HASH) {
    return ContactAttributeExistenceOperator::EXISTS;
  } else if (hashCode == NOT_EXISTS_HASH) {
    return ContactAttributeExistenceOperator::NOT_EXISTS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContactAttributeExistenceOperator>(hashCode);
  }

  return ContactAttributeExistenceOperator::NOT_SET;
}

Aws::String GetNameForContactAttributeExistenceOperator(ContactAttributeExistenceOperator enumValue) {
  switch (enumValue) {
    case ContactAttributeExistenceOperator::NOT_SET:
      return {};
    case ContactAttributeExistenceOperator::EXISTS:
      return "EXISTS";
    case ContactAttributeExistenceOperator::NOT_EXISTS:
      return "NOT_EXISTS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContactAttributeExistenceOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
