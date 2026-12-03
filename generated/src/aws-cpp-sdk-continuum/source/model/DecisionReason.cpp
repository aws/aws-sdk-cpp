/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/DecisionReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace DecisionReasonMapper {

static const int NO_DENY_MATCH_HASH = HashingUtils::HashString("NO_DENY_MATCH");
static const int MALICIOUS_PACKAGE_HASH = HashingUtils::HashString("MALICIOUS_PACKAGE");
static const int POLICY_RULE_MATCHED_HASH = HashingUtils::HashString("POLICY_RULE_MATCHED");

DecisionReason GetDecisionReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NO_DENY_MATCH_HASH) {
    return DecisionReason::NO_DENY_MATCH;
  } else if (hashCode == MALICIOUS_PACKAGE_HASH) {
    return DecisionReason::MALICIOUS_PACKAGE;
  } else if (hashCode == POLICY_RULE_MATCHED_HASH) {
    return DecisionReason::POLICY_RULE_MATCHED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DecisionReason>(hashCode);
  }

  return DecisionReason::NOT_SET;
}

Aws::String GetNameForDecisionReason(DecisionReason enumValue) {
  switch (enumValue) {
    case DecisionReason::NOT_SET:
      return {};
    case DecisionReason::NO_DENY_MATCH:
      return "NO_DENY_MATCH";
    case DecisionReason::MALICIOUS_PACKAGE:
      return "MALICIOUS_PACKAGE";
    case DecisionReason::POLICY_RULE_MATCHED:
      return "POLICY_RULE_MATCHED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DecisionReasonMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
