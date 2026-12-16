/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/ContactAttributesSchemaStatus.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace ContactAttributesSchemaStatusMapper {

static const int PENDING_HASH = HashingUtils::HashString("PENDING");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");

ContactAttributesSchemaStatus GetContactAttributesSchemaStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PENDING_HASH) {
    return ContactAttributesSchemaStatus::PENDING;
  } else if (hashCode == ACTIVE_HASH) {
    return ContactAttributesSchemaStatus::ACTIVE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContactAttributesSchemaStatus>(hashCode);
  }

  return ContactAttributesSchemaStatus::NOT_SET;
}

Aws::String GetNameForContactAttributesSchemaStatus(ContactAttributesSchemaStatus enumValue) {
  switch (enumValue) {
    case ContactAttributesSchemaStatus::NOT_SET:
      return {};
    case ContactAttributesSchemaStatus::PENDING:
      return "PENDING";
    case ContactAttributesSchemaStatus::ACTIVE:
      return "ACTIVE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContactAttributesSchemaStatusMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
