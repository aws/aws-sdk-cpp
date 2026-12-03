/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/RequirementComplianceStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace RequirementComplianceStatusMapper {

static const int met_HASH = HashingUtils::HashString("met");
static const int partial_HASH = HashingUtils::HashString("partial");
static const int not_met_HASH = HashingUtils::HashString("not_met");
static const int not_applicable_HASH = HashingUtils::HashString("not_applicable");
static const int unable_to_assess_HASH = HashingUtils::HashString("unable_to_assess");

RequirementComplianceStatus GetRequirementComplianceStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == met_HASH) {
    return RequirementComplianceStatus::met;
  } else if (hashCode == partial_HASH) {
    return RequirementComplianceStatus::partial;
  } else if (hashCode == not_met_HASH) {
    return RequirementComplianceStatus::not_met;
  } else if (hashCode == not_applicable_HASH) {
    return RequirementComplianceStatus::not_applicable;
  } else if (hashCode == unable_to_assess_HASH) {
    return RequirementComplianceStatus::unable_to_assess;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RequirementComplianceStatus>(hashCode);
  }

  return RequirementComplianceStatus::NOT_SET;
}

Aws::String GetNameForRequirementComplianceStatus(RequirementComplianceStatus enumValue) {
  switch (enumValue) {
    case RequirementComplianceStatus::NOT_SET:
      return {};
    case RequirementComplianceStatus::met:
      return "met";
    case RequirementComplianceStatus::partial:
      return "partial";
    case RequirementComplianceStatus::not_met:
      return "not_met";
    case RequirementComplianceStatus::not_applicable:
      return "not_applicable";
    case RequirementComplianceStatus::unable_to_assess:
      return "unable_to_assess";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RequirementComplianceStatusMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
