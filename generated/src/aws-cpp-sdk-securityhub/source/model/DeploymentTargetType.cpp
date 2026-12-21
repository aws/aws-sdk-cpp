/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/securityhub/model/DeploymentTargetType.h>

using namespace Aws::Utils;

namespace Aws {
namespace SecurityHub {
namespace Model {
namespace DeploymentTargetTypeMapper {

static const int ALL_ACCOUNTS_HASH = HashingUtils::HashString("ALL_ACCOUNTS");
static const int ORGANIZATIONAL_UNITS_HASH = HashingUtils::HashString("ORGANIZATIONAL_UNITS");

DeploymentTargetType GetDeploymentTargetTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ALL_ACCOUNTS_HASH) {
    return DeploymentTargetType::ALL_ACCOUNTS;
  } else if (hashCode == ORGANIZATIONAL_UNITS_HASH) {
    return DeploymentTargetType::ORGANIZATIONAL_UNITS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DeploymentTargetType>(hashCode);
  }

  return DeploymentTargetType::NOT_SET;
}

Aws::String GetNameForDeploymentTargetType(DeploymentTargetType enumValue) {
  switch (enumValue) {
    case DeploymentTargetType::NOT_SET:
      return {};
    case DeploymentTargetType::ALL_ACCOUNTS:
      return "ALL_ACCOUNTS";
    case DeploymentTargetType::ORGANIZATIONAL_UNITS:
      return "ORGANIZATIONAL_UNITS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DeploymentTargetTypeMapper
}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
