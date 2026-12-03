/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AppEnvironmentType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace AppEnvironmentTypeMapper {

static const int PRODUCTION_HASH = HashingUtils::HashString("PRODUCTION");
static const int PREVIEW_HASH = HashingUtils::HashString("PREVIEW");

AppEnvironmentType GetAppEnvironmentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PRODUCTION_HASH) {
    return AppEnvironmentType::PRODUCTION;
  } else if (hashCode == PREVIEW_HASH) {
    return AppEnvironmentType::PREVIEW;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AppEnvironmentType>(hashCode);
  }

  return AppEnvironmentType::NOT_SET;
}

Aws::String GetNameForAppEnvironmentType(AppEnvironmentType enumValue) {
  switch (enumValue) {
    case AppEnvironmentType::NOT_SET:
      return {};
    case AppEnvironmentType::PRODUCTION:
      return "PRODUCTION";
    case AppEnvironmentType::PREVIEW:
      return "PREVIEW";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AppEnvironmentTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
