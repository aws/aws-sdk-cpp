/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/kiro-admin/model/AssignmentCategory.h>

using namespace Aws::Utils;

namespace Aws {
namespace KiroAdmin {
namespace Model {
namespace AssignmentCategoryMapper {

static const int SUBSCRIPTION_HASH = HashingUtils::HashString("SUBSCRIPTION");
static const int CREDIT_POOL_HASH = HashingUtils::HashString("CREDIT_POOL");

AssignmentCategory GetAssignmentCategoryForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SUBSCRIPTION_HASH) {
    return AssignmentCategory::SUBSCRIPTION;
  } else if (hashCode == CREDIT_POOL_HASH) {
    return AssignmentCategory::CREDIT_POOL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AssignmentCategory>(hashCode);
  }

  return AssignmentCategory::NOT_SET;
}

Aws::String GetNameForAssignmentCategory(AssignmentCategory enumValue) {
  switch (enumValue) {
    case AssignmentCategory::NOT_SET:
      return {};
    case AssignmentCategory::SUBSCRIPTION:
      return "SUBSCRIPTION";
    case AssignmentCategory::CREDIT_POOL:
      return "CREDIT_POOL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AssignmentCategoryMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
