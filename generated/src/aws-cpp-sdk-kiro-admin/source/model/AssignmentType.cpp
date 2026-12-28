/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/AssignmentType.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace AssignmentTypeMapper {

static const int ASSIGN_PRINCIPAL_HASH = HashingUtils::HashString("ASSIGN_PRINCIPAL");
static const int CREATE_POOL_HASH = HashingUtils::HashString("CREATE_POOL");

AssignmentType GetAssignmentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ASSIGN_PRINCIPAL_HASH) {
    return AssignmentType::ASSIGN_PRINCIPAL;
  } else if (hashCode == CREATE_POOL_HASH) {
    return AssignmentType::CREATE_POOL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AssignmentType>(hashCode);
  }

  return AssignmentType::NOT_SET;
}

Aws::String GetNameForAssignmentType(AssignmentType enumValue) {
  switch (enumValue) {
    case AssignmentType::NOT_SET:
      return {};
    case AssignmentType::ASSIGN_PRINCIPAL:
      return "ASSIGN_PRINCIPAL";
    case AssignmentType::CREATE_POOL:
      return "CREATE_POOL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AssignmentTypeMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
