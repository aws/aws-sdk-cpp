/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/budgets/model/IdentityCenterAttributeName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Budgets {
namespace Model {
namespace IdentityCenterAttributeNameMapper {

static const int organization_HASH = HashingUtils::HashString("organization");
static const int division_HASH = HashingUtils::HashString("division");
static const int department_HASH = HashingUtils::HashString("department");
static const int costCenter_HASH = HashingUtils::HashString("costCenter");

IdentityCenterAttributeName GetIdentityCenterAttributeNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == organization_HASH) {
    return IdentityCenterAttributeName::organization;
  } else if (hashCode == division_HASH) {
    return IdentityCenterAttributeName::division;
  } else if (hashCode == department_HASH) {
    return IdentityCenterAttributeName::department;
  } else if (hashCode == costCenter_HASH) {
    return IdentityCenterAttributeName::costCenter;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<IdentityCenterAttributeName>(hashCode);
  }

  return IdentityCenterAttributeName::NOT_SET;
}

Aws::String GetNameForIdentityCenterAttributeName(IdentityCenterAttributeName enumValue) {
  switch (enumValue) {
    case IdentityCenterAttributeName::NOT_SET:
      return {};
    case IdentityCenterAttributeName::organization:
      return "organization";
    case IdentityCenterAttributeName::division:
      return "division";
    case IdentityCenterAttributeName::department:
      return "department";
    case IdentityCenterAttributeName::costCenter:
      return "costCenter";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace IdentityCenterAttributeNameMapper
}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
