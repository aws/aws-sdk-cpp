/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/EntitlementDecision.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace EntitlementDecisionMapper {

static const int ALLOW_HASH = HashingUtils::HashString("ALLOW");
static const int DENY_HASH = HashingUtils::HashString("DENY");

EntitlementDecision GetEntitlementDecisionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ALLOW_HASH) {
    return EntitlementDecision::ALLOW;
  } else if (hashCode == DENY_HASH) {
    return EntitlementDecision::DENY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EntitlementDecision>(hashCode);
  }

  return EntitlementDecision::NOT_SET;
}

Aws::String GetNameForEntitlementDecision(EntitlementDecision enumValue) {
  switch (enumValue) {
    case EntitlementDecision::NOT_SET:
      return {};
    case EntitlementDecision::ALLOW:
      return "ALLOW";
    case EntitlementDecision::DENY:
      return "DENY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EntitlementDecisionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
