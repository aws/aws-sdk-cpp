/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentAliasRoutingMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace EnvironmentAliasRoutingModeMapper {

static const int AUTO_ROUTE_TO_LATEST_HASH = HashingUtils::HashString("AUTO_ROUTE_TO_LATEST");
static const int MANUAL_HASH = HashingUtils::HashString("MANUAL");

EnvironmentAliasRoutingMode GetEnvironmentAliasRoutingModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTO_ROUTE_TO_LATEST_HASH) {
    return EnvironmentAliasRoutingMode::AUTO_ROUTE_TO_LATEST;
  } else if (hashCode == MANUAL_HASH) {
    return EnvironmentAliasRoutingMode::MANUAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EnvironmentAliasRoutingMode>(hashCode);
  }

  return EnvironmentAliasRoutingMode::NOT_SET;
}

Aws::String GetNameForEnvironmentAliasRoutingMode(EnvironmentAliasRoutingMode enumValue) {
  switch (enumValue) {
    case EnvironmentAliasRoutingMode::NOT_SET:
      return {};
    case EnvironmentAliasRoutingMode::AUTO_ROUTE_TO_LATEST:
      return "AUTO_ROUTE_TO_LATEST";
    case EnvironmentAliasRoutingMode::MANUAL:
      return "MANUAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EnvironmentAliasRoutingModeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
