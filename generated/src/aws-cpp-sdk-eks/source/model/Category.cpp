/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/eks/model/Category.h>

using namespace Aws::Utils;

namespace Aws {
namespace EKS {
namespace Model {
namespace CategoryMapper {

static const int UPGRADE_READINESS_HASH = HashingUtils::HashString("UPGRADE_READINESS");
static const int MISCONFIGURATION_HASH = HashingUtils::HashString("MISCONFIGURATION");
static const int ROLLBACK_READINESS_HASH = HashingUtils::HashString("ROLLBACK_READINESS");
static const int CA_ROTATION_HASH = HashingUtils::HashString("CA_ROTATION");

Category GetCategoryForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == UPGRADE_READINESS_HASH) {
    return Category::UPGRADE_READINESS;
  } else if (hashCode == MISCONFIGURATION_HASH) {
    return Category::MISCONFIGURATION;
  } else if (hashCode == ROLLBACK_READINESS_HASH) {
    return Category::ROLLBACK_READINESS;
  } else if (hashCode == CA_ROTATION_HASH) {
    return Category::CA_ROTATION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Category>(hashCode);
  }

  return Category::NOT_SET;
}

Aws::String GetNameForCategory(Category enumValue) {
  switch (enumValue) {
    case Category::NOT_SET:
      return {};
    case Category::UPGRADE_READINESS:
      return "UPGRADE_READINESS";
    case Category::MISCONFIGURATION:
      return "MISCONFIGURATION";
    case Category::ROLLBACK_READINESS:
      return "ROLLBACK_READINESS";
    case Category::CA_ROTATION:
      return "CA_ROTATION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CategoryMapper
}  // namespace Model
}  // namespace EKS
}  // namespace Aws
