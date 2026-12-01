/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/EnabledFrameworkFilterName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace EnabledFrameworkFilterNameMapper {

static const int framework_HASH = HashingUtils::HashString("framework");
static const int framework_version_HASH = HashingUtils::HashString("framework-version");
static const int project_HASH = HashingUtils::HashString("project");
static const int type_HASH = HashingUtils::HashString("type");

EnabledFrameworkFilterName GetEnabledFrameworkFilterNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == framework_HASH) {
    return EnabledFrameworkFilterName::framework;
  } else if (hashCode == framework_version_HASH) {
    return EnabledFrameworkFilterName::framework_version;
  } else if (hashCode == project_HASH) {
    return EnabledFrameworkFilterName::project;
  } else if (hashCode == type_HASH) {
    return EnabledFrameworkFilterName::type;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EnabledFrameworkFilterName>(hashCode);
  }

  return EnabledFrameworkFilterName::NOT_SET;
}

Aws::String GetNameForEnabledFrameworkFilterName(EnabledFrameworkFilterName enumValue) {
  switch (enumValue) {
    case EnabledFrameworkFilterName::NOT_SET:
      return {};
    case EnabledFrameworkFilterName::framework:
      return "framework";
    case EnabledFrameworkFilterName::framework_version:
      return "framework-version";
    case EnabledFrameworkFilterName::project:
      return "project";
    case EnabledFrameworkFilterName::type:
      return "type";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EnabledFrameworkFilterNameMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
