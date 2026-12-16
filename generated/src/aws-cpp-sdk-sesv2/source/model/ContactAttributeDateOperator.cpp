/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/ContactAttributeDateOperator.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace ContactAttributeDateOperatorMapper {

static const int BEFORE_HASH = HashingUtils::HashString("BEFORE");
static const int AFTER_HASH = HashingUtils::HashString("AFTER");

ContactAttributeDateOperator GetContactAttributeDateOperatorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BEFORE_HASH) {
    return ContactAttributeDateOperator::BEFORE;
  } else if (hashCode == AFTER_HASH) {
    return ContactAttributeDateOperator::AFTER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContactAttributeDateOperator>(hashCode);
  }

  return ContactAttributeDateOperator::NOT_SET;
}

Aws::String GetNameForContactAttributeDateOperator(ContactAttributeDateOperator enumValue) {
  switch (enumValue) {
    case ContactAttributeDateOperator::NOT_SET:
      return {};
    case ContactAttributeDateOperator::BEFORE:
      return "BEFORE";
    case ContactAttributeDateOperator::AFTER:
      return "AFTER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContactAttributeDateOperatorMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
