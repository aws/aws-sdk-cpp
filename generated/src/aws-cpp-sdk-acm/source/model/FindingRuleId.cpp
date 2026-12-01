/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/FindingRuleId.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace FindingRuleIdMapper {

static const int NO_VALID_CERTIFICATE_HASH = HashingUtils::HashString("NO_VALID_CERTIFICATE");
static const int ACM_RENEWAL_OVERDUE_HASH = HashingUtils::HashString("ACM_RENEWAL_OVERDUE");
static const int EXPIRING_SOON_HASH = HashingUtils::HashString("EXPIRING_SOON");
static const int NO_USAGE_EVIDENCE_HASH = HashingUtils::HashString("NO_USAGE_EVIDENCE");
static const int EXPIRED_CERTIFICATE_IN_USE_HASH = HashingUtils::HashString("EXPIRED_CERTIFICATE_IN_USE");

FindingRuleId GetFindingRuleIdForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NO_VALID_CERTIFICATE_HASH) {
    return FindingRuleId::NO_VALID_CERTIFICATE;
  } else if (hashCode == ACM_RENEWAL_OVERDUE_HASH) {
    return FindingRuleId::ACM_RENEWAL_OVERDUE;
  } else if (hashCode == EXPIRING_SOON_HASH) {
    return FindingRuleId::EXPIRING_SOON;
  } else if (hashCode == NO_USAGE_EVIDENCE_HASH) {
    return FindingRuleId::NO_USAGE_EVIDENCE;
  } else if (hashCode == EXPIRED_CERTIFICATE_IN_USE_HASH) {
    return FindingRuleId::EXPIRED_CERTIFICATE_IN_USE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FindingRuleId>(hashCode);
  }

  return FindingRuleId::NOT_SET;
}

Aws::String GetNameForFindingRuleId(FindingRuleId enumValue) {
  switch (enumValue) {
    case FindingRuleId::NOT_SET:
      return {};
    case FindingRuleId::NO_VALID_CERTIFICATE:
      return "NO_VALID_CERTIFICATE";
    case FindingRuleId::ACM_RENEWAL_OVERDUE:
      return "ACM_RENEWAL_OVERDUE";
    case FindingRuleId::EXPIRING_SOON:
      return "EXPIRING_SOON";
    case FindingRuleId::NO_USAGE_EVIDENCE:
      return "NO_USAGE_EVIDENCE";
    case FindingRuleId::EXPIRED_CERTIFICATE_IN_USE:
      return "EXPIRED_CERTIFICATE_IN_USE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FindingRuleIdMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
