/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/FindingReason.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {
namespace FindingReasonMapper {

static const int USAGE_NOT_OBSERVABLE_HASH = HashingUtils::HashString("USAGE_NOT_OBSERVABLE");
static const int EXPIRED_NOT_IN_USE_HASH = HashingUtils::HashString("EXPIRED_NOT_IN_USE");
static const int NOT_IN_USE_HASH = HashingUtils::HashString("NOT_IN_USE");

FindingReason GetFindingReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == USAGE_NOT_OBSERVABLE_HASH) {
    return FindingReason::USAGE_NOT_OBSERVABLE;
  } else if (hashCode == EXPIRED_NOT_IN_USE_HASH) {
    return FindingReason::EXPIRED_NOT_IN_USE;
  } else if (hashCode == NOT_IN_USE_HASH) {
    return FindingReason::NOT_IN_USE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FindingReason>(hashCode);
  }

  return FindingReason::NOT_SET;
}

Aws::String GetNameForFindingReason(FindingReason enumValue) {
  switch (enumValue) {
    case FindingReason::NOT_SET:
      return {};
    case FindingReason::USAGE_NOT_OBSERVABLE:
      return "USAGE_NOT_OBSERVABLE";
    case FindingReason::EXPIRED_NOT_IN_USE:
      return "EXPIRED_NOT_IN_USE";
    case FindingReason::NOT_IN_USE:
      return "NOT_IN_USE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FindingReasonMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
