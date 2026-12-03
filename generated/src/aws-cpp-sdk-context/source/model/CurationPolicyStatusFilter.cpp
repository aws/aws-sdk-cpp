/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/CurationPolicyStatusFilter.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace CurationPolicyStatusFilterMapper {

static const int DRAFT_HASH = HashingUtils::HashString("DRAFT");
static const int ACTIVE_HASH = HashingUtils::HashString("ACTIVE");

CurationPolicyStatusFilter GetCurationPolicyStatusFilterForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DRAFT_HASH) {
    return CurationPolicyStatusFilter::DRAFT;
  } else if (hashCode == ACTIVE_HASH) {
    return CurationPolicyStatusFilter::ACTIVE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CurationPolicyStatusFilter>(hashCode);
  }

  return CurationPolicyStatusFilter::NOT_SET;
}

Aws::String GetNameForCurationPolicyStatusFilter(CurationPolicyStatusFilter enumValue) {
  switch (enumValue) {
    case CurationPolicyStatusFilter::NOT_SET:
      return {};
    case CurationPolicyStatusFilter::DRAFT:
      return "DRAFT";
    case CurationPolicyStatusFilter::ACTIVE:
      return "ACTIVE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CurationPolicyStatusFilterMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
