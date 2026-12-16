/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/ContactAttributeType.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace ContactAttributeTypeMapper {

static const int STRING_HASH = HashingUtils::HashString("STRING");
static const int NUMBER_HASH = HashingUtils::HashString("NUMBER");
static const int BOOLEAN_HASH = HashingUtils::HashString("BOOLEAN");
static const int DATE_HASH = HashingUtils::HashString("DATE");

ContactAttributeType GetContactAttributeTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == STRING_HASH) {
    return ContactAttributeType::STRING;
  } else if (hashCode == NUMBER_HASH) {
    return ContactAttributeType::NUMBER;
  } else if (hashCode == BOOLEAN_HASH) {
    return ContactAttributeType::BOOLEAN;
  } else if (hashCode == DATE_HASH) {
    return ContactAttributeType::DATE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContactAttributeType>(hashCode);
  }

  return ContactAttributeType::NOT_SET;
}

Aws::String GetNameForContactAttributeType(ContactAttributeType enumValue) {
  switch (enumValue) {
    case ContactAttributeType::NOT_SET:
      return {};
    case ContactAttributeType::STRING:
      return "STRING";
    case ContactAttributeType::NUMBER:
      return "NUMBER";
    case ContactAttributeType::BOOLEAN:
      return "BOOLEAN";
    case ContactAttributeType::DATE:
      return "DATE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContactAttributeTypeMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
