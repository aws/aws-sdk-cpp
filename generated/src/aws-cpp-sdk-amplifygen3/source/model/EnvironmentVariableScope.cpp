/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentVariableScope.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace EnvironmentVariableScopeMapper {

static const int BUILD_HASH = HashingUtils::HashString("BUILD");
static const int RUNTIME_HASH = HashingUtils::HashString("RUNTIME");
static const int ALL_HASH = HashingUtils::HashString("ALL");
static const int BACKEND_HASH = HashingUtils::HashString("BACKEND");

EnvironmentVariableScope GetEnvironmentVariableScopeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BUILD_HASH) {
    return EnvironmentVariableScope::BUILD;
  } else if (hashCode == RUNTIME_HASH) {
    return EnvironmentVariableScope::RUNTIME;
  } else if (hashCode == ALL_HASH) {
    return EnvironmentVariableScope::ALL;
  } else if (hashCode == BACKEND_HASH) {
    return EnvironmentVariableScope::BACKEND;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EnvironmentVariableScope>(hashCode);
  }

  return EnvironmentVariableScope::NOT_SET;
}

Aws::String GetNameForEnvironmentVariableScope(EnvironmentVariableScope enumValue) {
  switch (enumValue) {
    case EnvironmentVariableScope::NOT_SET:
      return {};
    case EnvironmentVariableScope::BUILD:
      return "BUILD";
    case EnvironmentVariableScope::RUNTIME:
      return "RUNTIME";
    case EnvironmentVariableScope::ALL:
      return "ALL";
    case EnvironmentVariableScope::BACKEND:
      return "BACKEND";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EnvironmentVariableScopeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
