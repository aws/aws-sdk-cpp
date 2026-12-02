/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/UsageTargetResourceType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace UsageTargetResourceTypeMapper {

static const int HOST_HASH = HashingUtils::HashString("HOST");
static const int EKS_POD_HASH = HashingUtils::HashString("EKS_POD");

UsageTargetResourceType GetUsageTargetResourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HOST_HASH) {
    return UsageTargetResourceType::HOST;
  } else if (hashCode == EKS_POD_HASH) {
    return UsageTargetResourceType::EKS_POD;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<UsageTargetResourceType>(hashCode);
  }

  return UsageTargetResourceType::NOT_SET;
}

Aws::String GetNameForUsageTargetResourceType(UsageTargetResourceType enumValue) {
  switch (enumValue) {
    case UsageTargetResourceType::NOT_SET:
      return {};
    case UsageTargetResourceType::HOST:
      return "HOST";
    case UsageTargetResourceType::EKS_POD:
      return "EKS_POD";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace UsageTargetResourceTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
