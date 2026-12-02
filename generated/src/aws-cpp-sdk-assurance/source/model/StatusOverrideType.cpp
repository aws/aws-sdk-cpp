/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/StatusOverrideType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace StatusOverrideTypeMapper {

static const int NOT_APPLICABLE_HASH = HashingUtils::HashString("NOT_APPLICABLE");
static const int NONE_HASH = HashingUtils::HashString("NONE");

StatusOverrideType GetStatusOverrideTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NOT_APPLICABLE_HASH) {
    return StatusOverrideType::NOT_APPLICABLE;
  } else if (hashCode == NONE_HASH) {
    return StatusOverrideType::NONE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<StatusOverrideType>(hashCode);
  }

  return StatusOverrideType::NOT_SET;
}

Aws::String GetNameForStatusOverrideType(StatusOverrideType enumValue) {
  switch (enumValue) {
    case StatusOverrideType::NOT_SET:
      return {};
    case StatusOverrideType::NOT_APPLICABLE:
      return "NOT_APPLICABLE";
    case StatusOverrideType::NONE:
      return "NONE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace StatusOverrideTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
