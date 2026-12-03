/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace EnvironmentTypeMapper {

static const int PRODUCTION_HASH = HashingUtils::HashString("PRODUCTION");
static const int PREVIEW_HASH = HashingUtils::HashString("PREVIEW");
static const int CUSTOM_HASH = HashingUtils::HashString("CUSTOM");

EnvironmentType GetEnvironmentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PRODUCTION_HASH) {
    return EnvironmentType::PRODUCTION;
  } else if (hashCode == PREVIEW_HASH) {
    return EnvironmentType::PREVIEW;
  } else if (hashCode == CUSTOM_HASH) {
    return EnvironmentType::CUSTOM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EnvironmentType>(hashCode);
  }

  return EnvironmentType::NOT_SET;
}

Aws::String GetNameForEnvironmentType(EnvironmentType enumValue) {
  switch (enumValue) {
    case EnvironmentType::NOT_SET:
      return {};
    case EnvironmentType::PRODUCTION:
      return "PRODUCTION";
    case EnvironmentType::PREVIEW:
      return "PREVIEW";
    case EnvironmentType::CUSTOM:
      return "CUSTOM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EnvironmentTypeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
