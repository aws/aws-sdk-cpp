/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ComplianceStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ComplianceStatusMapper {

static const int COMPLIANT_HASH = HashingUtils::HashString("COMPLIANT");
static const int NEEDS_ATTENTION_HASH = HashingUtils::HashString("NEEDS_ATTENTION");
static const int NOT_APPLICABLE_HASH = HashingUtils::HashString("NOT_APPLICABLE");
static const int NOT_ASSESSED_HASH = HashingUtils::HashString("NOT_ASSESSED");

ComplianceStatus GetComplianceStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == COMPLIANT_HASH) {
    return ComplianceStatus::COMPLIANT;
  } else if (hashCode == NEEDS_ATTENTION_HASH) {
    return ComplianceStatus::NEEDS_ATTENTION;
  } else if (hashCode == NOT_APPLICABLE_HASH) {
    return ComplianceStatus::NOT_APPLICABLE;
  } else if (hashCode == NOT_ASSESSED_HASH) {
    return ComplianceStatus::NOT_ASSESSED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ComplianceStatus>(hashCode);
  }

  return ComplianceStatus::NOT_SET;
}

Aws::String GetNameForComplianceStatus(ComplianceStatus enumValue) {
  switch (enumValue) {
    case ComplianceStatus::NOT_SET:
      return {};
    case ComplianceStatus::COMPLIANT:
      return "COMPLIANT";
    case ComplianceStatus::NEEDS_ATTENTION:
      return "NEEDS_ATTENTION";
    case ComplianceStatus::NOT_APPLICABLE:
      return "NOT_APPLICABLE";
    case ComplianceStatus::NOT_ASSESSED:
      return "NOT_ASSESSED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ComplianceStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
