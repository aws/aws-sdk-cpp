/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/EnforcementMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace EnforcementModeMapper {

static const int NONE_HASH = HashingUtils::HashString("NONE");
static const int AUDIT_HASH = HashingUtils::HashString("AUDIT");
static const int ENFORCE_HASH = HashingUtils::HashString("ENFORCE");

EnforcementMode GetEnforcementModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NONE_HASH) {
    return EnforcementMode::NONE;
  } else if (hashCode == AUDIT_HASH) {
    return EnforcementMode::AUDIT;
  } else if (hashCode == ENFORCE_HASH) {
    return EnforcementMode::ENFORCE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EnforcementMode>(hashCode);
  }

  return EnforcementMode::NOT_SET;
}

Aws::String GetNameForEnforcementMode(EnforcementMode enumValue) {
  switch (enumValue) {
    case EnforcementMode::NOT_SET:
      return {};
    case EnforcementMode::NONE:
      return "NONE";
    case EnforcementMode::AUDIT:
      return "AUDIT";
    case EnforcementMode::ENFORCE:
      return "ENFORCE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EnforcementModeMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
