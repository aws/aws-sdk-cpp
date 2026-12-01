/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/NotPursuedReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace NotPursuedReasonMapper {

static const int FOCUS_MODE_HASH = HashingUtils::HashString("FOCUS_MODE");
static const int ISSUE_BUDGET_HASH = HashingUtils::HashString("ISSUE_BUDGET");

NotPursuedReason GetNotPursuedReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == FOCUS_MODE_HASH) {
    return NotPursuedReason::FOCUS_MODE;
  } else if (hashCode == ISSUE_BUDGET_HASH) {
    return NotPursuedReason::ISSUE_BUDGET;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<NotPursuedReason>(hashCode);
  }

  return NotPursuedReason::NOT_SET;
}

Aws::String GetNameForNotPursuedReason(NotPursuedReason enumValue) {
  switch (enumValue) {
    case NotPursuedReason::NOT_SET:
      return {};
    case NotPursuedReason::FOCUS_MODE:
      return "FOCUS_MODE";
    case NotPursuedReason::ISSUE_BUDGET:
      return "ISSUE_BUDGET";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace NotPursuedReasonMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
