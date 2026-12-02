/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/PolicyEnforcementMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace PolicyEnforcementModeMapper {

static const int AUDIT_HASH = HashingUtils::HashString("AUDIT");
static const int ENFORCE_HASH = HashingUtils::HashString("ENFORCE");

PolicyEnforcementMode GetPolicyEnforcementModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUDIT_HASH) {
    return PolicyEnforcementMode::AUDIT;
  } else if (hashCode == ENFORCE_HASH) {
    return PolicyEnforcementMode::ENFORCE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PolicyEnforcementMode>(hashCode);
  }

  return PolicyEnforcementMode::NOT_SET;
}

Aws::String GetNameForPolicyEnforcementMode(PolicyEnforcementMode enumValue) {
  switch (enumValue) {
    case PolicyEnforcementMode::NOT_SET:
      return {};
    case PolicyEnforcementMode::AUDIT:
      return "AUDIT";
    case PolicyEnforcementMode::ENFORCE:
      return "ENFORCE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PolicyEnforcementModeMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
