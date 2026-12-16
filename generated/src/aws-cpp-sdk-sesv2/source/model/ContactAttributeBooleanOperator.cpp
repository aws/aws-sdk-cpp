/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/ContactAttributeBooleanOperator.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace ContactAttributeBooleanOperatorMapper {

static const int IS_TRUE_HASH = HashingUtils::HashString("IS_TRUE");
static const int IS_FALSE_HASH = HashingUtils::HashString("IS_FALSE");

ContactAttributeBooleanOperator GetContactAttributeBooleanOperatorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == IS_TRUE_HASH) {
    return ContactAttributeBooleanOperator::IS_TRUE;
  } else if (hashCode == IS_FALSE_HASH) {
    return ContactAttributeBooleanOperator::IS_FALSE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContactAttributeBooleanOperator>(hashCode);
  }

  return ContactAttributeBooleanOperator::NOT_SET;
}

Aws::String GetNameForContactAttributeBooleanOperator(ContactAttributeBooleanOperator enumValue) {
  switch (enumValue) {
    case ContactAttributeBooleanOperator::NOT_SET:
      return {};
    case ContactAttributeBooleanOperator::IS_TRUE:
      return "IS_TRUE";
    case ContactAttributeBooleanOperator::IS_FALSE:
      return "IS_FALSE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContactAttributeBooleanOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
